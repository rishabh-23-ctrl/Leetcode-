
class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj,
             vector<bool>& visited, vector<int>& component) {

        visited[node] = true;
        component.push_back(node);

        for (int neighbour : adj[node]) {
            if (!visited[neighbour]) {
                dfs(neighbour, adj, visited, component);
            }
        }
    }

    string smallestStringWithSwaps(string s,
                                   vector<vector<int>>& pairs) {

        int n = s.size();

        vector<vector<int>> adj(n);

        // Build graph
        for (int i = 0; i < pairs.size(); i++) {
            int u = pairs[i][0];
            int v = pairs[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(n, false);

        for (int i = 0; i < n; i++) {

            if (!visited[i]) {

                vector<int> component;

                // Find connected component
                dfs(i, adj, visited, component);

                // Collect characters
                vector<char> chars;

                for (int idx : component) {
                    chars.push_back(s[idx]);
                }

                // Sort indices and characters
                sort(component.begin(), component.end());
                sort(chars.begin(), chars.end());

                // Assign smallest characters to smallest indices
                for (int j = 0; j < component.size(); j++) {
                    s[component[j]] = chars[j];
                }
            }
        }

        return s;
    }
};
