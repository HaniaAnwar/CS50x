#include <cs50.h>
#include <cs50.h>
#include <ctype.h>
#include <string.h>
#include <stdio.h>

int main(void)
{
    // Declare all variables at the start
    int height, row, gap, left_py, right_py;

    // Ask for a height until it is between 1 and 8
    do
    {
        height = get_int("Enter a height: ");
    }
    while (height < 1 || height > 8);

    // Print one row per iteration
    for (row = 0; row < height; row++)
    {
        // Print leading spaces to align the left pyramid
        for (gap = 0; gap < height - row - 1; gap++)
        {
            printf(" ");
        }

        // Print the left pyramid
        for (left_py = 0; left_py <= row; left_py++)
        {
            printf("#");
        }

        // Print the gap between the pyramids
        printf("  ");

        // Print the right pyramid
        for (right_py = 0; right_py <= row; right_py++)
        {
            printf("#");
        }

        // Move to the next row
        printf("\n");
    }
}
