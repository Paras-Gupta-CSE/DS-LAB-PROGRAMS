#include <stdio.h>
#define MAX 100
int a[MAX][MAX], visited[MAX], queue[MAX];
int front = 0, rear = 0, n;
void bfs(int start)
{
    int i, v;
    queue[rear++] = start;
    visited[start] = 1;
    printf("BFS Traversal: ");
    while (front < rear)
    {
        v = queue[front++];
        printf("%d ", v);
        for (i = 0; i < n; i++)
        {
            if (a[v][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}
int main()
{
    int i, j, start;
    printf("Enter number of vertices: ");
    scanf("%d", & n);
    if (n < 1 || n > MAX)
        return 1;
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", & a[i][j]);
    for (i = 0; i < n; i++)
        visited[i] = 0;
    printf("Enter starting vertex: ");
    scanf("%d", & start);
    if (start < 0 || start >= n)
        return 1;
    bfs(start);
    return 0;
}
