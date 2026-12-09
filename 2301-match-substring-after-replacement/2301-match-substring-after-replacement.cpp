class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<bool>> canReplace(128, vector<bool>(128, false));

        for (auto &m : mappings) {
            canReplace[m[0]][m[1]] = true;
        }

        for (int i = 0; i + sub.size() <= s.size(); i++) {
            bool valid = true;

            for (int j = 0; j < sub.size(); j++) {
                char a = sub[j];
                char b = s[i + j];

                if (a != b && !canReplace[a][b]) {
                    valid = false;
                    break;
                }
            }

            if (valid) return true;
        }

        return false;
    }
};