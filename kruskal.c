#include <stdio.h>
int parent[20];
int find(int m)
{
    while(parent[m] != 0)
        m = parent[m];
    return m;
}
void union_ij(int i, int j)
{
    if(i < j)
        parent[i] = j;
    else
        parent[j] = i;
}
void kruskal(int a[10][10], int n)
{
    int u, v, min, k = 0, i, j, sum = 0;
    while(k < n - 1)
    {
        min = 999;
        for(i = 1; i <= n; i++)
        {
            for(j = 1; j <= n; j++)
            {
                if(a[i][j] < min && i != j)
                {
                    min = a[i][j];
                    u = i;
                    v = j;
                }
            }
        }
        int rootU = find(u);
        int rootV = find(v);
        if(rootU != rootV)
        {
            union_ij(rootU, rootV);
            printf("(%d,%d) = %d\n", u, v, min);
            sum += min;
            k++;
        }
        a[u][v] = a[v][u] = 999;
    }
    printf("Minimum cost = %d\n", sum);
}
int main()
{
    int a[10][10], n, i, j;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid input\n");
        return 0;
    }
    printf("Enter cost matrix (0 for self, 999 for no edge):\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 1; i <= n; i++)
        parent[i] = 0;

    kruskal(a, n);
    return 0;
}