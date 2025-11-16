#include "raylib.h"

int main() {

    const int screenWidth = 800;
    const int screenHeight = 600;

    // Initialize the window
    InitWindow(screenWidth, screenHeight, "Minecraft Clone");

    while(!WindowShouldClose()) {-
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawText("Minecraft Clone", 190, 200, 30, LIGHTGRAY);


        EndDrawing();
    }

    CloseWindow();
    return 0;
}