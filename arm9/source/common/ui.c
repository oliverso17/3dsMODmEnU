// Copyright 2013 Normmatt
// Copyright 2017 d0k3
// Copyright 2026 Oliverso17
// Licensed under GPLv2 or any later version
// Refer to the license.txt file included.

#pragma once

#include "common.h"
#include "fs.h"

#ifndef PRINTF_ARGS
#define PRINTF_ARGS(n) __attribute__((format(printf, n, n+1)))
#endif

// 16-bit RGB565 color macro
#define RGB(r,g,b)          ((((r)>>3)<<11)|(((g)>>2)<<5)|((b)>>3))
#define COLOR_TRANSPARENT   0xFFFFFFFF

// === Theme: White background + Blue accents ===
#define COLOR_BLACK         RGB(0xFF, 0xFF, 0xFF)   // White (used as background)
#define COLOR_WHITE         RGB(0xFF, 0xFF, 0xFF)
#define COLOR_REALBLACK     RGB(0x00, 0x00, 0x00)   // True black for text

#define COLOR_RED           RGB(0xFF, 0x00, 0x00)
#define COLOR_GREEN         RGB(0x00, 0x00, 0xFF)   // Green → Blue
#define COLOR_BLUE          RGB(0x00, 0x00, 0xFF)
#define COLOR_YELLOW        RGB(0xFF, 0xFF, 0x00)
#define COLOR_ORANGE        RGB(0xFF, 0x80, 0x00)
#define COLOR_CYAN          RGB(0x00, 0xFF, 0xFF)
#define COLOR_MAGENTA       RGB(0xFF, 0x00, 0xFF)

#define COLOR_DARKGREY      RGB(0xC0, 0xC0, 0xC0)
#define COLOR_GREY          RGB(0x80, 0x80, 0x80)
#define COLOR_LIGHTGREY     RGB(0x40, 0x40, 0x40)
#define COLOR_LIGHTERGREY   RGB(0x20, 0x20, 0x20)

#define COLOR_DARKRED       RGB(0x80, 0x00, 0x00)
#define COLOR_DARKGREEN     RGB(0x00, 0x00, 0x80)   // Dark Green → Dark Blue
#define COLOR_DARKBLUE      RGB(0x00, 0x00, 0x80)
#define COLOR_BRIGHTGREEN   RGB(0x40, 0x80, 0xFF)   // Bright Green → Bright Blue
#define COLOR_BRIGHTBLUE    RGB(0x40, 0x80, 0xFF)
#define COLOR_BRIGHTYELLOW  RGB(0xFF, 0xFF, 0x40)
#define COLOR_TINTEDBLUE    RGB(0x60, 0x80, 0xFF)
#define COLOR_TINTEDYELLOW  RGB(0xFF, 0xFF, 0x80)
#define COLOR_TINTEDGREEN   RGB(0x60, 0x80, 0xFF)
#define COLOR_SUPERFUCHSIA  RGB(0xFF, 0x00, 0xEF)

// Standard UI colors
#define COLOR_STD_BG        COLOR_BLACK             // White background
#define COLOR_STD_FONT      COLOR_REALBLACK         // Black text
#define COLOR_BOOT_BG       COLOR_BLACK
#define COLOR_BOOT_FONT     COLOR_REALBLACK
#define COLOR_SIDE_BAR      COLOR_DARKGREY
#define COLOR_MARKED        COLOR_BRIGHTBLUE
#define COLOR_ENTRY(e)      (((e)->type == T_DIR) ? COLOR_BRIGHTBLUE : ((e)->type == T_DOTDOT) ? COLOR_GREY : COLOR_STD_FONT)

// Battery colors
#define COLOR_BATTERY_CHARGING  COLOR_BRIGHTBLUE
#define COLOR_BATTERY_FULL      COLOR_GREEN
#define COLOR_BATTERY_MEDIUM    COLOR_ORANGE
#define COLOR_BATTERY_LOW       COLOR_RED

// Hex viewer colors
#define COLOR_HVOFFS        COLOR_GREY
#define COLOR_HVOFFSI       COLOR_LIGHTGREY
#define COLOR_HVASCII       COLOR_STD_FONT
#define COLOR_HVHEX(c)      (((c) % 2) ? COLOR_DARKBLUE : COLOR_STD_FONT)

// TextViewer / Script colors
#define COLOR_TVTEXT        COLOR_STD_FONT
#define COLOR_TVOFFS        COLOR_GREY
#define COLOR_TVOFFSL       COLOR_LIGHTGREY
#define COLOR_TVRUN         COLOR_BRIGHTBLUE
#define COLOR_TVCMT         COLOR_GREY
#define COLOR_TVCMD         COLOR_DARKBLUE
#define COLOR_TVHEAD        COLOR_DARKBLUE
#define COLOR_TVSUB         COLOR_BRIGHTBLUE

// Screen dimensions
#define BYTES_PER_PIXEL     2
#define SCREEN_HEIGHT       240
#define SCREEN_WIDTH_TOP    400
#define SCREEN_WIDTH_BOT    320
#define SCREEN_WIDTH_MAIN   SCREEN_WIDTH_TOP
#define SCREEN_WIDTH_ALT    SCREEN_WIDTH_BOT
#define SCREEN_WIDTH(s)     (((s) == TOP_SCREEN) ? SCREEN_WIDTH_TOP : SCREEN_WIDTH_BOT)
#define SCREEN_SIZE_TOP     (SCREEN_WIDTH_TOP * SCREEN_HEIGHT * BYTES_PER_PIXEL)
#define SCREEN_SIZE_BOT     (SCREEN_WIDTH_BOT * SCREEN_HEIGHT * BYTES_PER_PIXEL)
#define SCREEN_SIZE(s)      (((s) == TOP_SCREEN) ? SCREEN_SIZE_TOP : SCREEN_SIZE_BOT)

#define TOP_SCREEN          ((u16*)0x18300000)
#define BOT_SCREEN          ((u16*)0x18346500)
#define MAIN_SCREEN         TOP_SCREEN
#define ALT_SCREEN          BOT_SCREEN

// Font
#define FONT_WIDTH_EXT      8
#define FONT_HEIGHT_EXT     10
#ifndef UTF_BUFFER_BYTESIZE
#define UTF_BUFFER_BYTESIZE(n) (((n) * 4) + 1)
#endif

// Function declarations
void ClearScreen(u16* screen, u32 color);
void ClearScreenF(bool clear_main, bool clear_alt, u32 color);
void DrawPixel(u16* screen, int x, int y, u32 color);
void DrawRectangle(u16* screen, int x, int y, u32 width, u32 height, u32 color);
void DrawBitmap(u16* screen, int x, int y, u32 w, u32 h, const u16* bitmap);
void DrawQrCode(u16* screen, const u8* qrcode);

u16 GetColor(const u16* screen, int x, int y);
u32 GetCharSize(const char* str);
u32 GetPrevCharSize(const char* str);
const char* GetNextChar(const char* chr);
const char* GetPrevChar(const char* chr);
void IncChar(const char** chr);
void DecChar(const char** chr);
u32 GetDrawStringWidth(const char* str);
u32 GetDrawStringHeight(const char* str);

void DrawCharacter(u16* screen, u32 character, int x, int y, u32 color, u32 bgcolor);
void DrawString(u16* screen, const char* str, int x, int y, u32 color, u32 bgcolor);
void PRINTF_ARGS(6) DrawStringF(u16* screen, int x, int y, u32 color, u32 bgcolor, const char* format, ...);
void PRINTF_ARGS(4) DrawStringCenter(u16* screen, u32 color, u32 bgcolor, const char* format, ...);
void DrawStringWrap(u16* screen, const char* str, int x, int y, int width, u32 color, u32 bgcolor);

void WordWrapString(char* str, int llen);
void MultiLineString(char* dest, const char* orig, int llen, int lcnt);
void ResizeString(char* dest, const char* orig, int nsize, int tpos, bool align_right);
void TruncateString(char* dest, const char* orig, int nsize, int tpos);
void FormatNumber(char* str, u64 number);
void FormatBytes(char* str, u64 bytes, bool full);

void PRINTF_ARGS(1) ShowString(const char* format, ...);
void PRINTF_ARGS(2) ShowStringF(u16* screen, const char* format, ...);
void PRINTF_ARGS(5) ShowIconStringF(u16* screen, u16* icon, int w, int h, const char* format, ...);
bool PRINTF_ARGS(2) ShowPrompt(bool ask, const char* format, ...);
bool PRINTF_ARGS(3) ShowStringPrompt(char* inputstr, u32 max_size, const char* format, ...);
u64 PRINTF_ARGS(2) ShowNumberPrompt(u64 default_val, const char* format, ...);
u64 PRINTF_ARGS(3) ShowHexPrompt(u64 default_val, u32 n_digits, const char* format, ...);
bool PRINTF_ARGS(3) ShowDataPrompt(u8* data, u32* size, const char* format, ...);
u32 PRINTF_ARGS(3) ShowSelectPrompt(int n, const char** options, const char* format, ...);
u32 PRINTF_ARGS(4) ShowHotkeyPrompt(u32 n, const char** options, const u32* keys, const char* format, ...);
u32 PRINTF_ARGS(4) ShowFileScrollPrompt(int n, const DirEntry** options, bool hide_ext, const char* format, ...);
bool PRINTF_ARGS(2) ShowUnlockSequence(u32 param, const char* format, ...);
bool PRINTF_ARGS(2) ShowRtcSetterPrompt(void* time, const char* format, ...);
bool ShowProgress(u64 current, u64 total, const char* opstr);
int ShowBrightnessConfig(int set_brightness);

const u8* GetFontFromPbm(const void* pbm, const u32 pbm_size, u32* w, u32* h);
const u8* GetFontFromRiff(const void* riff, const u32 riff_size, u32* w, u32* h, u16* count);
bool SetFont(const void* font, u32 font_size);
