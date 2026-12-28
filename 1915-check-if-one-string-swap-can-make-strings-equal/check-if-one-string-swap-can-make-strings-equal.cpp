
class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        int first = -1, second = -1;
        int count = 0;

        for (int i = 0; i < s1.size(); i++) {
            if (s1[i] != s2[i]) {
                count++;

                if (count == 1) {
                    first = i;
                }
                else if (count == 2) {
                    second = i;
                }
                else {
                    return false;
                }
            }
        }

        // Strings are already equal
        if (count == 0) return true;

        // Exactly two mismatches must cross-match
        return count == 2 &&
               s1[first] == s2[second] &&
               s1[second] == s2[first];
    }
};
