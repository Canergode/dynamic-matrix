#include <stdio.h>
#include <stdlib.h>

int main()
{
    int rows, cols, i, j;
    int **matrix;

    // Get matrix dimensions from user
    printf("Enter number of rows:\n");
    scanf("%d", &rows);

    printf("Enter number of columns:\n");
    scanf("%d", &cols);

    // Allocate memory for rows
    matrix = (int **)calloc(rows, sizeof(int *));

    // Allocate memory for each row's columns
    for (i = 0; i < rows; i++)
    {
        matrix[i] = (int *)calloc(cols, sizeof(int));

        for (j = 0; j < cols; j++)
        {
            printf("Matrix[%d][%d] = ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Print matrix
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }

    // Free memory row by row then free matrix
    for (i = 0; i < rows; i++)
    {
        free((void *)matrix[i]);
    }
    free((void *)matrix);

    return 0;
}

