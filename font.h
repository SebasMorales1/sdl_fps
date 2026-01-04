#ifndef FONT_H
#define FONT_H

#include <SDL3/render.h>
#include <SDL3_ttf/SDL_ttf.h>
#include <SDL3/rect.h>

void font_render(SDL_Renderer *renderer, SDL_TTF *font, const char *text, SDL_Color color);

#endif
