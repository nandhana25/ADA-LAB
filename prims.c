#include <stdio.h>
void prims(int n, int a[10][10], int source)
{
    int s[10], i, j, min, sum = 0, u = -1, v = -1, k, t = 0;
    for(i = 0; i < n; i++)
        s[i] = 0;
    s[source] = 1;
    k = 1;
    while(k <= n - 1)
    {
        min = 999;
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(s[i] == 1 && s[j] == 0)
                {
                    if(i != j && a[i][j] < min)
                    {
                        min = a[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }
        if(u != -1 && v != -1)
        {
            printf("\n(%d,%d) = %d", u, v, min);
            sum += min;
            s[v] = 1;
        }
        k++;
    }
    for(i = 0; i < n; i++)
    {
        if(s[i] != 1)
            t = 1;
    }
    if(t == 0)
        printf("\nCost of minimum spanning tree = %d", sum);
    else
        printf("\nMinimum spanning tree not possible");
}
int main()
{
    int a[10][10], n, i, j, source;
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter cost matrix (0 for self, 999 for no edge):\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter source node (0 to %d): ", n-1);
    scanf("%d", &source);
    prims(n, a, source);
    return 0;
}