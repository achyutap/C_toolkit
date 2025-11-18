#include <stdio.h>
#include <stdlib.h>
int main()
{
    int m = 2;
    int n = 3;
    int s = 2;
    int a[6] = {1, 2, 3, 4, 5, 6}; //m * n
    int b[6] = {1, 2, 3, 4, 5, 6}; //n * s
    int c[4] = { 0, 0, 0,0};
    for (int i = 0,v=0; i < m; i++,v+=2)
    {
        for (int j = 0; j < s; j++)
        {
            for (int k = 0; k < n; k++)
            {
                c[v+j] += a[(i*n)+k] *b[(k*s)+j];
                // printf("i= %d j= %d k= %d ",i,j,k);
            }
            printf("\n");
        }
    }
    for (int i = 0; i < m*s; i++)
    {
        printf("%d ", c[i]);
    }
    return 0;
}