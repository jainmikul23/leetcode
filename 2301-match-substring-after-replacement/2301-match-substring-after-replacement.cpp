class Solution {
public:
    bool matchReplacement(string s, string sub,vector<vector<char>>& mappings) {
        bool allowed[128][128] = {};

        for (const auto& mapping : mappings) {
            allowed[mapping[0]][mapping[1]] = true;
        }

        int n = s.size(), m = sub.size();

        for (int start = 0; start <= n - m; ++start) {
            bool matches = true;

            for (int j = 0; j < m; ++j) {
                char from = sub[j];
                char to = s[start + j];

                if (from != to && !allowed[from][to]) {
                    matches = false;
                    break;
                }
            }

            if (matches) return true;
        }

        return false;
    }
};