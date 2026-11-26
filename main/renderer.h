#ifndef RENDERER_H
#define RENDERER_H

#include <stdbool.h>

#include "app.h"
#include "editor.h"
#include "browser.h"
#include "filesystem.h"
#include "layout.h"

#define EDITOR_FONT_COUNT 5

bool renderer_init(void);

void renderer_render(AppContext *context);

void renderer_rebuild_layout(const Editor *editor);

const Layout *renderer_layout(void);

const char *renderer_font_name(int index);

/* List of pixel sizes the given font renders efficiently (integer
 * multiples of its native size). */
const int *renderer_font_sizes(int font_index, int *count);

/* Closest valid size for the given font. */
int renderer_snap_font_size(int font_index, int size);

/* Blink tick; returns true when the cursor toggled and should be redrawn. */
bool renderer_cursor_blink(void);

#endif