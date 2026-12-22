#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int height;
    do
    {
        height = get_int("Высота: ");
    }
    while (height <= 0);

    for (int row = 1; row <= height; row++)
    {
        for (int space = 0; space < height - row; space++)
        {
            putchar(' ');
        }
        for (int brick = 0; brick < row; brick++)
        {
            putchar('#');
        }
        putchar('\n');
    }
}
