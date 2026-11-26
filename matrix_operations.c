

#include <stdio.h>

#define MAX 10

void readMatrix(int a[MAX][MAX], int r, int c)
{
    int i, j;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
}

void displayMatrix(int a[MAX][MAX], int r, int c)
{
    int i, j;

    for(i = 0; i < r; i++)
    {
        for(j = 0; jij < c; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

void addMatrices(int a[MAX][MAX],
                 int b[MAX][MAX],
                 int r, int c)
{
    int result[MAX][MAX];
    int i, j;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            result[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Addition Result:\n");
    displayMatrix(result, r, c);
}

void multiplyMatrices(int a[MAX][MAX],
                      int b[MAX][MAX],
                      int r1, int c1, int c2)
{
    int result[MAX][MAX] = {0};
    int i, j, k;

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            for(k = 0; k < c1; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Multiplication Result:\n");
    displayMatrix(result, r1, c2);
}

void transposeMatrix(int a[MAX][MAX], int r, int c)
{
    int i, j;

    printf("Transpose Result:\n");

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;
    int choice;

    printf("===== MATRIX OPERATIONS =====\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Enter rows and columns: ");
        scanf("%d%d", &r1, &c1);

        if(r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX)
        {
            printf("Invalid matrix size!\n");
            return 0;
        }

        printf("Enter first matrix:\n");
        readMatrix(a, r1, c1);

        printf("Enter second matrix:\n");
        readMatrix(b, r1, c1);

        addMatrices(a, b, r1, c1);
    }
    else if(choice == 2)
    {
        printf("Enter rows and columns of first matrix: ");
        scanf("%d%d", &r1, &c1);

        printf("Enter rows and columns of second matrix: ");
        scanf("%d%d", &r2, &c2);

        if(r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX ||
           r2 < 1 || r2 > MAX || c2 < 1 || c2 > MAX)
        {
            printf("Invalid matrix size!\n");
            return 0;
        }

        if(c1 != r2)
        {
            printf("Multiplication not possible!\n");
            return 0;
        }

        printf("Enter first matrix:\n");
        readMatrix(a, r1, c1);

        printf("Enter second matrix:\n");
        readMatrix(b, r2, c2);

        multiplyMatrices(a, b, r1, c1, c2);
    }
    else if(choice == 3)
    {
        printf("Enter rows and columns: ");
        scanf("%d%d", &r1, &c1);

        if(r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX)
        {
            printf("Invalid matrix size!\n");
            return 0;
        }

        printf("Enter matrix:\n");
        readMatrix(a, r1, c1);

        transposeMatrix(a, r1, c1);
    }
    else
    {
        printf("Invalid choice!\n");
    }

    return 0;
}
