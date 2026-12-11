class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int a = 0;
        int b = 0;

        int n = s.size();

        for (int i = 0; i < t.size(); i++) {

            if (b < n && s[b] == t[i]) {
                b++;
            }

            b = max(b, a + 1);

            if (a < n && s[a] == t[i]) {
                a++;
            }

            if (b >= n) {
                return true;
            }
        }

        return false;
    }
};
