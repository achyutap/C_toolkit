#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n = 3;
    int m = 3;
    int s = 4;
    int a[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}};
    int b[3][4] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0}};
    int c[3][4] = {
        {0, 0, 0, 0},
        {0, 0, 0, 0},
        {0, 0, 0, 0}};

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < s; j++)
        {
            c[i][j] = 0;
            for (int k = 0; k < n; k++)
            {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        printf("\n");
        for (int j = 0; j < s; j++)
        {
            printf("%d ", c[i][j]);
        }
    }

    return 0;
}

