#include <stdio.h>
#include <graphics.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int gd = DETECT, gm;
    int x1, y1, x2, y2;
    int x, y, dx, dy, p, inc1, inc2, i;

    // Bresenham's Line Drawing Algorithm
    printf("Enter the first point (x coordinate): ");
    scanf("%d", &x1);
    printf("Enter the first point (y coordinate): ");
    scanf("%d", &y1);
    printf("Enter the second point (x coordinate): ");
    scanf("%d", &x2);
    printf("Enter the second point (y coordinate): ");
    scanf("%d", &y2);

    initgraph(&gd, &gm, NULL);

    dx = abs(x2 - x1);
    dy = abs(y2 - y1);
    x = x1;
    y = y1;

    int sx = (x2 > x1) ? 1 : -1;
    int sy = (y2 > y1) ? 1 : -1;

    // For lines with slope < 1
    if (dx > dy) {
        p = 2 * dy - dx;
        inc1 = 2 * (dy - dx);
        inc2 = 2 * dy;
        putpixel(x, y, GREEN);

        for (i = 0; i < dx; i++) {
            x += sx;
            if (p >= 0) {
                y += sy;
                p += inc1;
            } else {
                p += inc2;
            }
            putpixel(x, y, GREEN);
        }
    }
    // For lines with slope >= 1
    else {
        p = 2 * dx - dy;
        inc1 = 2 * (dx - dy);
        inc2 = 2 * dx;
        putpixel(x, y, GREEN);

        for (i = 0; i < dy; i++) {
            y += sy;
            if (p >= 0) {
                x += sx;
                p += inc1;
            } else {
                p += inc2;
            }
            putpixel(x, y, GREEN);
        }
    }

    delay(5000);
    closegraph();
    return 0;
}
