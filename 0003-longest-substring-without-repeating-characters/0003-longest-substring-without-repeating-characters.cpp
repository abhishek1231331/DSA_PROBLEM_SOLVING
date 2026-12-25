class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(256, -1);

        int left = 0;
        int maxi = 0;

        for (int right = 0; right < s.length(); right++) {

            if (last[(unsigned char)s[right]] >= left) {
                left = last[(unsigned char)s[right]] + 1;
            }

            last[(unsigned char)s[right]] = right;

            maxi = max(maxi, right - left + 1);
        }

        return maxi;
    }
};