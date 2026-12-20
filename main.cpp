#include <GL/freeglut.h>
#include <GL/glu.h>
#include <string>
#include <cstdio>
using namespace std;

const int WINDOW_WIDTH = 1100;
const int WINDOW_HEIGHT = 800;
const int GRID_SIZE = 24;
const int COLOR_COUNT = 10;
const int CELL_SIZE = 18;

string artworkTitle = "ENCHANTED MUSHROOM COTTAGE";
string artworkTheme = "A tiny woodland home beneath a starlit sky";
string studentName = "Alveena Minahil";
string registrationNumber = "260201033";
string studentSection = "CS-07 B";
string cardLabel = "PF GUI ASSIGNMENT";

string colorNames[COLOR_COUNT] = {
    "Midnight Navy", "Mushroom Red", "Warm Ivory", "Cocoa Brown",
    "Golden Light", "Forest Green", "Meadow Green", "Flower Pink",
    "Starlight Blue", "Amber Orange"
};

int pixelArt[GRID_SIZE][GRID_SIZE] = {
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0},
        {0, 0, 8, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 1, 1, 0, 0, 0, 8, 0, 0},
        {0, 0, 0, 0, 1, 1, 1, 2, 2, 1, 1, 1, 1, 1, 2, 1, 1, 1, 1, 1, 0, 0, 0, 0},
        {0, 0, 0, 1, 1, 1, 1, 2, 1, 1, 1, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0},
        {0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 1, 1, 1, 0, 0},
        {0, 0, 1, 1, 1, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 1, 1, 1, 0, 0},
        {0, 0, 0, 1, 1, 2, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0},
        {0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 3, 2, 2, 2, 2, 2, 2, 2, 2, 3, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 8, 0, 0, 0, 3, 9, 4, 2, 2, 2, 2, 4, 9, 3, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 3, 4, 4, 2, 2, 2, 2, 4, 4, 3, 0, 0, 0, 8, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 3, 2, 2, 3, 3, 3, 3, 2, 2, 3, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 3, 2, 2, 3, 4, 4, 3, 2, 2, 3, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 3, 2, 2, 3, 3, 3, 3, 2, 2, 3, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 6, 0, 0, 0, 3, 2, 2, 3, 3, 3, 3, 2, 2, 3, 0, 0, 0, 0, 6, 0, 0},
        {0, 8, 6, 0, 0, 7, 0, 2, 2, 2, 3, 3, 3, 3, 2, 2, 2, 0, 7, 0, 6, 0, 0, 0},
        {0, 0, 0, 5, 7, 5, 5, 5, 5, 5, 5, 9, 9, 5, 5, 5, 5, 5, 5, 7, 5, 0, 8, 0},
        {0, 0, 6, 6, 6, 6, 6, 7, 6, 6, 9, 6, 6, 9, 6, 6, 7, 6, 6, 6, 6, 6, 0, 0},
        {0, 0, 0, 0, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}
};

int pixelCounts[COLOR_COUNT] = {0};
int artworkPixels = 0;
int colorsUsed = 0;

void SetPixelColor(int colorCode) {
    switch (colorCode) {
        case 0: glColor3f(0.055f, 0.075f, 0.14f); break;
        case 1: glColor3f(0.86f, 0.20f, 0.25f); break;
        case 2: glColor3f(0.96f, 0.91f, 0.78f); break;
        case 3: glColor3f(0.30f, 0.19f, 0.16f); break;
        case 4: glColor3f(1.00f, 0.78f, 0.30f); break;
        case 5: glColor3f(0.18f, 0.43f, 0.30f); break;
        case 6: glColor3f(0.36f, 0.64f, 0.39f); break;
        case 7: glColor3f(0.93f, 0.48f, 0.64f); break;
        case 8: glColor3f(0.38f, 0.73f, 0.91f); break;
        case 9: glColor3f(0.91f, 0.48f, 0.20f); break;
        default: glColor3f(1.0f, 1.0f, 1.0f); break;
    }
}

void DrawFilledRectangle(int x, int y, int width, int height, float r, float g, float b) {
    glColor3f(r, g, b);
    glBegin(GL_QUADS);
    glVertex2i(x, y);
    glVertex2i(x + width, y);
    glVertex2i(x + width, y + height);
    glVertex2i(x, y + height);
    glEnd();
}

void DrawBorder(int x, int y, int width, int height, float r, float g, float b, float thickness) {
    glColor3f(r, g, b);
    glLineWidth(thickness);
    glBegin(GL_LINE_LOOP);
    glVertex2i(x, y);
    glVertex2i(x + width, y);
    glVertex2i(x + width, y + height);
    glVertex2i(x, y + height);
    glEnd();
}

void DrawText(int x, int y, string message, int fontSize, float r, float g, float b) {
    glColor3f(r, g, b);
    glRasterPos2i(x, y);
    for (int i = 0; i < (int)message.length(); i++) {
        if (fontSize == 18) {
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, message[i]);
        } else {
            glutBitmapCharacter(GLUT_BITMAP_HELVETICA_12, message[i]);
        }
    }
}

void CountPixels() {
    for (int i = 0; i < COLOR_COUNT; i++) {
        pixelCounts[i] = 0;
    }
    artworkPixels = 0;
    colorsUsed = 0;

    for (int row = 0; row < GRID_SIZE; row++) {
        for (int column = 0; column < GRID_SIZE; column++) {
            int colorCode = pixelArt[row][column];
            if (colorCode >= 0 && colorCode < COLOR_COUNT) {
                pixelCounts[colorCode]++;
                if (colorCode != 0) {
                    artworkPixels++;
                }
            }
        }
    }

    for (int i = 0; i < COLOR_COUNT; i++) {
        if (pixelCounts[i] > 0) {
            colorsUsed++;
        }
    }
}

void DrawHeader() {
    DrawFilledRectangle(45, 700, 1010, 60, 0.10f, 0.14f, 0.24f);
    DrawBorder(45, 700, 1010, 60, 0.34f, 0.47f, 0.65f, 2.0f);
    DrawText(68, 733, artworkTitle, 18, 0.96f, 0.91f, 0.78f);
    DrawText(68, 713, artworkTheme, 12, 0.52f, 0.77f, 0.88f);
}

void DrawPixelArt() {
    int startX = 127;
    int startY = 190;

    for (int row = 0; row < GRID_SIZE; row++) {
        for (int column = 0; column < GRID_SIZE; column++) {
            int colorCode = pixelArt[row][column];
            int x = startX + column * CELL_SIZE;
            int y = startY + (GRID_SIZE - 1 - row) * CELL_SIZE;

            SetPixelColor(colorCode);
            glBegin(GL_QUADS);
            glVertex2i(x, y);
            glVertex2i(x + CELL_SIZE, y);
            glVertex2i(x + CELL_SIZE, y + CELL_SIZE);
            glVertex2i(x, y + CELL_SIZE);
            glEnd();

            glColor3f(0.13f, 0.17f, 0.25f);
            glLineWidth(1.0f);
            glBegin(GL_LINE_LOOP);
            glVertex2i(x, y);
            glVertex2i(x + CELL_SIZE, y);
            glVertex2i(x + CELL_SIZE, y + CELL_SIZE);
            glVertex2i(x, y + CELL_SIZE);
            glEnd();
        }
    }
}

void DrawCanvasBox() {
    DrawFilledRectangle(45, 145, 600, 535, 0.075f, 0.095f, 0.16f);
    DrawBorder(45, 145, 600, 535, 0.30f, 0.39f, 0.53f, 2.0f);
    DrawText(70, 650, "PIXEL ART CANVAS  |  24 x 24", 18, 0.88f, 0.91f, 0.96f);
    DrawBorder(112, 175, 462, 462, 0.25f, 0.34f, 0.47f, 1.5f);
    DrawPixelArt();
}

void DrawColorLegendAndStats() {
    DrawFilledRectangle(665, 145, 390, 535, 0.075f, 0.095f, 0.16f);
    DrawBorder(665, 145, 390, 535, 0.30f, 0.39f, 0.53f, 2.0f);
    DrawText(690, 650, "COLOR LEGEND & LIVE STATS", 18, 0.88f, 0.91f, 0.96f);
    DrawText(690, 625, "CODE   COLOR NAME", 12, 0.52f, 0.77f, 0.88f);
    DrawText(982, 625, "PIXELS", 12, 0.52f, 0.77f, 0.88f);

    for (int i = 0; i < COLOR_COUNT; i++) {
        int y = 590 - i * 32;
        DrawFilledRectangle(690, y - 8, 20, 20, 0.2f, 0.2f, 0.2f);
        SetPixelColor(i);
        glBegin(GL_QUADS);
        glVertex2i(692, y - 6);
        glVertex2i(708, y - 6);
        glVertex2i(708, y + 10);
        glVertex2i(692, y + 10);
        glEnd();

        char codeText[8];
        sprintf(codeText, "%d", i);
        DrawText(720, y, codeText, 12, 0.75f, 0.80f, 0.88f);
        DrawText(742, y, colorNames[i], 12, 0.91f, 0.91f, 0.91f);

        char countText[12];
        sprintf(countText, "%d", pixelCounts[i]);
        DrawText(995, y, countText, 12, 0.52f, 0.77f, 0.88f);
    }

    glColor3f(0.27f, 0.35f, 0.47f);
    glLineWidth(1.0f);
    glBegin(GL_LINES);
    glVertex2i(690, 260);
    glVertex2i(1030, 260);
    glEnd();

    char totalText[50];
    char artText[50];
    char colorsText[50];
    sprintf(totalText, "Total Cells: %d", GRID_SIZE * GRID_SIZE);
    sprintf(artText, "Artwork Pixels: %d", artworkPixels);
    sprintf(colorsText, "Colors Used: %d", colorsUsed);

    DrawText(690, 230, "SUMMARY", 18, 0.96f, 0.78f, 0.38f);
    DrawText(690, 202, totalText, 12, 0.91f, 0.91f, 0.91f);
    DrawText(690, 180, artText, 12, 0.91f, 0.91f, 0.91f);
    DrawText(690, 158, colorsText, 12, 0.91f, 0.91f, 0.91f);
}

void DrawFooter() {
    DrawFilledRectangle(45, 55, 1010, 65, 0.10f, 0.14f, 0.24f);
    DrawBorder(45, 55, 1010, 65, 0.34f, 0.47f, 0.65f, 2.0f);
    DrawText(68, 94, "STUDENT: " + studentName, 12, 0.91f, 0.91f, 0.91f);
    DrawText(350, 94, "REG NO: " + registrationNumber, 12, 0.91f, 0.91f, 0.91f);
    DrawText(680, 94, "SECTION: " + studentSection, 12, 0.91f, 0.91f, 0.91f);
    DrawText(68, 70, cardLabel, 12, 0.52f, 0.77f, 0.88f);
}

void Display() {
    glClear(GL_COLOR_BUFFER_BIT);
    DrawFilledRectangle(0, 0, WINDOW_WIDTH, WINDOW_HEIGHT, 0.035f, 0.045f, 0.085f);
    DrawBorder(25, 25, 1050, 750, 0.40f, 0.49f, 0.63f, 3.0f);

    DrawHeader();
    DrawCanvasBox();
    DrawColorLegendAndStats();
    DrawFooter();

    glutSwapBuffers();
}

void Initialize() {
    glClearColor(0.035f, 0.045f, 0.085f, 1.0f);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, WINDOW_WIDTH, 0, WINDOW_HEIGHT);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

int main(int argc, char** argv) {
    CountPixels();
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(WINDOW_WIDTH, WINDOW_HEIGHT);
    glutInitWindowPosition(100, 60);
    glutCreateWindow("Enchanted Mushroom Cottage - PF GUI Assignment");
    Initialize();
    glutDisplayFunc(Display);
    glutMainLoop();
    return 0;
}
