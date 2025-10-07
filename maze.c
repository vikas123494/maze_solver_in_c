#include <stdio.h>
#include <stdlib.h>

#define MAX 50

typedef struct {
    int x, y;
} Point;

int maze[MAX][MAX];
int visited[MAX][MAX];
Point parent[MAX][MAX];
Point queue[MAX * MAX];
int front = 0, rear = 0;
int n;

// Directions → up, right, down, left
int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};

// Function to check valid moves
int is_valid(int x, int y) 
{
    return (x >= 0 && y >= 0 && x < n && y < n && maze[x][y] == 0 && !visited[x][y]);
}

// Enqueue
void enqueue(Point p) 
{
    queue[rear++] = p;
}

// Dequeue
Point dequeue() 
{
    return queue[front++];
}

// BFS Algorithm
int bfs(Point start, Point end) {
    enqueue(start);
    visited[start.x][start.y] = 1;
    parent[start.x][start.y].x = -1;
    parent[start.x][start.y].y = -1;

    while (front != rear) {
        Point cur = dequeue();

        if (cur.x == end.x && cur.y == end.y)
            return 1;  // found path

        for (int i = 0; i < 4; i++) {
            int nx = cur.x + dx[i];
            int ny = cur.y + dy[i];

            if (is_valid(nx, ny)) {
                visited[nx][ny] = 1;
                parent[nx][ny] = cur;
                enqueue((Point){nx, ny});
            }
        }
    }
    return 0; // no path
}

// Reconstruct path from end → start
void print_path(Point start, Point end) {
    Point path[MAX * MAX];
    int len = 0;

    Point cur = end;
    while (!(cur.x == -1 && cur.y == -1)) {
        path[len++] = cur;
        cur = parent[cur.x][cur.y];
    }

    printf("\nPath Found!\nSteps: %d\nPath:\n", len);
    for (int i = len - 1; i >= 0; i--) {
        printf("(%d,%d)", path[i].x, path[i].y);
        if (i != 0) printf(" -> ");
    }
    printf("\n");

    // Optional: mark path in maze
    for (int i = len - 1; i >= 0; i--)
        maze[path[i].x][path[i].y] = 2;  // mark path as 2

    printf("\nSolved Maze (* = path):\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if(maze[i][j]==2)
            printf("* ");
            else
            printf("%d ", maze[i][j]);
        }
        printf("\n");
    }
}

int main() {
    printf("Enter maze size (n x n): ");
    scanf("%d", &n);

    printf("Enter maze (0 = open, 1 = blocked):\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &maze[i][j]);
        }
    }

    Point start = {0, 0};
    Point end = {n - 1, n - 1};

    if (maze[start.x][start.y] == 1 || maze[end.x][end.y] == 1) {
        printf("Start or end is blocked. No path possible.\n");
        return 0;
    }

    if (bfs(start, end))
        print_path(start, end);
    else
        printf("\nNo Path Found!\n");

    return 0;
}
