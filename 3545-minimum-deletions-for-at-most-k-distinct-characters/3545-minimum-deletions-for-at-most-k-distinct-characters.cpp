class Solution {
public:
    int minDeletion(string s, int k) {
       int freq[26] = {0};

        for (int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }

        sort(freq, freq + 26);

        int tmp = 0;
        while (freq[tmp] == 0) {
            tmp++;
        }

        int count = 26 - tmp;
        int ans = 0;

        while (count > k) {
            ans += freq[tmp];
            count--;
            tmp++;
        }

        return ans;
    
    }
};