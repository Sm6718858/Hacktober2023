#include <iostream>
#include <vector>
using namespace std;

void dfs(int node, vector<vector<int>>& adj, vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int neighbour : adj[node]) {
        if (!visited[neighbour]) {
            dfs(neighbour, adj, visited);
        }
    }
}

int main() {
    int n, edges;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> edges;

    vector<vector<int>> adj(n);
    vector<bool> visited(n, false);

    cout << "Enter edges (u v):\n";
    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u); // if Undirected graph else remove this line
    }

    int start;
    cout << "Enter starting node for DFS: ";
    cin >> start;

    cout << "DFS Traversal: ";
    dfs(start, adj, visited);

    return 0;
}

//TEST_CASES-
//-----INPUT---------------------
// Enter number of nodes: 5
// Enter number of edges: 4
// Enter edges (u v):
// 0 1
// 0 2
// 1 3
// 2 4
// Enter starting node for DFS: 0

//-----------OUTPUT--------------
// DFS Traversal: 0 1 3 2 4
