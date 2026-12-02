class Solution {
public:
    vector<int> p;

    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        p.resize(n);

        for (int i = 0; i < n; i++) p[i] = i;

        for (auto x : pairs) {
            int a = find(x[0]), b = find(x[1]);
            p[a] = b;
        }

        vector<vector<char>> g(n);

        for (int i = 0; i < n; i++)
            g[find(i)].push_back(s[i]);

        for (auto &v : g)
            sort(v.begin(), v.end());

        vector<int> k(n);

        for (int i = 0; i < n; i++)
            s[i] = g[find(i)][k[find(i)]++];

        return s;
    }
};