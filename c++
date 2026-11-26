#include <iostream>
#include <queue>
using namespace std;

const int MAX = 10;

int graph[MAX][MAX];
bool visited[MAX];
int n;

// BFS Traversal
void BFS(int start)
{
    queue<int> q;
    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty())
    {
        int current = q.front();
        q.pop();

        cout << current << " ";

        for (int i = 0; i < n; i++)
        {
            if (graph[current][i] == 1 && !visited[i])
            {
                visited[i] = true;
                q.push(i);
            }
        }
    }
}

// DFS Traversal
void DFS(int vertex)
{
    visited[vertex] = true;
    cout << vertex << " ";

    for (int i = 0; i < n; i++)
    {
        if (graph[vertex][i] == 1 && !visited[i])
        {
            DFS(i);
        }
    }
}

int main()
{
    int start;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> graph[i][j];
        }
    }

    cout << "Enter starting vertex (0 to " << n - 1 << "): ";
    cin >> start;

    // BFS
    for (int i = 0; i < n; i++)
        visited[i] = false;

    BFS(start);

    // DFS
    for (int i = 0; i < n; i++)
        visited[i] = false;

    cout << "\nDFS Traversal: ";
    DFS(start);

    return 0;
}
