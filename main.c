#include <stdio.h>
#include "raylib.h"

#define SCREEN_WIDTH 800
#define SCREEN_HEIGHT 600

int brushSizes[] = {1, 2, 4, 6, 8, 10, 12, 14};
int brushSize = 6;
Color brushColor = WHITE;

enum Shape {
	RECTANGLE,
	CIRCLE
};
enum Shape brushShape = RECTANGLE;

void DrawToolbar() {
	DrawPalette();
	DrawBrushSizes();
}

void DrawPalette() {

}

void DrawBrushSizes() {

}

int main() {
	InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "Raycaster");

	while (!WindowShouldClose()) {
		BeginDrawing();

		if (IsMouseButtonDown(MOUSE_LEFT_BUTTON)) {
			SetTargetFPS(9999);
			Vector2 mousePosition = GetMousePosition();

			mousePosition.x -= brushSize / 2;
			mousePosition.y -= brushSize / 2;

			DrawRectangleV(mousePosition, (Vector2) { brushSize, brushSize }, brushColor);
		}
		else {
			SetTargetFPS(30);
		}

		DrawToolbar();

		EndDrawing();
	}

	CloseWindow();
	return 0;
}