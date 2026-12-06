class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};

        const vector<string> pad = {
            "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> ans;
        string path;

        auto dfs = [&](auto& self, int idx) -> void {
            if (idx == static_cast<int>(digits.size())) {
                ans.push_back(path);
                return;
            }
            for (char ch : pad[digits[idx] - '0']) {
                path.push_back(ch);
                self(self, idx + 1);
                path.pop_back();
            }
        };

        dfs(dfs, 0);
        return ans;
    }
};