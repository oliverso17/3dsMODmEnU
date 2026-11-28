
#pragma once

#define RGB(r,g,b) \
	(((u32)(r) >> 3) << 11 | \
	((u32)(g) >> 2) << 5 | \
	((u32)(b) >> 3))

// Base colors
#define COLOR_BLACK         RGB(0x00, 0x00, 0x00)
#define COLOR_WHITE         RGB(0xFF, 0xFF, 0xFF)
#define COLOR_GREY          RGB(0x80, 0x80, 0x80)

#define COLOR_RED           RGB(0xE5, 0x35, 0x35)
#define COLOR_GREEN         RGB(0x00, 0xC8, 0x70)
#define COLOR_BLUE          RGB(0x00, 0x70, 0xE8)
#define COLOR_YELLOW        RGB(0xFF, 0xD5, 0x40)
#define COLOR_CYAN          RGB(0x00, 0xFF, 0xFF)
#define COLOR_ORANGE        RGB(0xFF, 0xA5, 0x00)

// Bright colors
#define COLOR_BRIGHTRED     RGB(0xFF, 0x50, 0x50)
#define COLOR_DARKRED       RGB(0xA0, 0x20, 0x20)
#define COLOR_BRIGHTYELLOW  RGB(0xFF, 0xE8, 0x80)
#define COLOR_BRIGHTGREEN   RGB(0x40, 0xD8, 0x90)
#define COLOR_BRIGHTBLUE    RGB(0x50, 0xA8, 0xFF)

// Blue theme colors
#define COLOR_TINTEDBLUE    RGB(0xD8, 0xEA, 0xFF)
#define COLOR_TINTEDYELLOW  RGB(0xE8, 0xF2, 0xFF)
#define COLOR_TINTEDGREEN   RGB(0xC8, 0xE0, 0xFF)

#define COLOR_LIGHTGREY     RGB(0xE0, 0xE0, 0xE0)
#define COLOR_LIGHTERGREY   RGB(0xF2, 0xF5, 0xFA)
#define COLOR_DARKGREY      RGB(0x70, 0x78, 0x85)
#define COLOR_DARKESTGREY   RGB(0x30, 0x38, 0x45)

#define COLOR_SUPERFUCHSIA  RGB(0xFF, 0x00, 0xEF)

// Standard interface colors
#ifndef COLOR_STD_BG
#define COLOR_STD_BG        COLOR_WHITE
#endif

#ifndef COLOR_STD_FONT
#define COLOR_STD_FONT      COLOR_BLACK
#endif

// File browser colors
#define COLOR_SIDE_BAR      COLOR_LIGHTERGREY
#define COLOR_MARKED        COLOR_TINTEDBLUE
#define COLOR_FILE          COLOR_BLACK
#define COLOR_DIR           COLOR_BLUE
#define COLOR_ROOT          COLOR_DARKGREY

#define COLOR_ENTRY(e)  (((e)->marked) ? COLOR_MARKED : \
                        ((e)->type == T_DIR) ? COLOR_DIR : \
                        ((e)->type == T_FILE) ? COLOR_FILE : \
                        ((e)->type == T_ROOT) ? COLOR_ROOT : COLOR_GREY)

// Hex viewer colors
#define COLOR_HVOFFS        RGB(0x00, 0x70, 0xB8)
#define COLOR_HVOFFSI       COLOR_DARKGREY
#define COLOR_HVASCII       RGB(0x00, 0x50, 0xA0)
#define COLOR_HVHEX(i)      ((i % 2) ? RGB(0x30, 0x80, 0xD8) : RGB(0x00, 0x60, 0xC0))

// Text viewer / script viewer colors
#define COLOR_TVOFFS        RGB(0x70, 0x78, 0x85)
#define COLOR_TVOFFSL       RGB(0xA0, 0xA8, 0xB0)
#define COLOR_TVTEXT        COLOR_BLACK
#define COLOR_TVRUN         COLOR_BLUE
#define COLOR_TVCMT         RGB(0x80, 0x88, 0x98)
#define COLOR_TVCMD         RGB(0x00, 0x60, 0xC0)

// Battery symbol colors
#define COLOR_BATTERY_CHARGING  RGB(0x00, 0xA0, 0xE8)
#define COLOR_BATTERY_FULL      RGB(0x0F, 0xB0, 0x1B)
#define COLOR_BATTERY_MEDIUM    RGB(0xFF, 0x88, 0x49)
#define COLOR_BATTERY_LOW       RGB(0xB4, 0x00, 0x00)
