#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
    string ans;
    // Pushing all alphanumeric characters to ans string .
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= 97 and s[i] <= 122) {
            ans.push_back(s[i]);
        }
        else if (s[i] >= 65 and s[i] <= 90) {
            ans.push_back(tolower(s[i]));
        }
        else if ((s[i] - '0') >= 0 and(s[i] - '0') <= 9) {
            ans.push_back(s[i]);
        }

    }

    // Using two pointer approach to check palidrome or not.
    int lp = 0, rp = ans.size()-1;

    while (lp <= rp) {
        if (ans[lp] != ans[rp]) return false ;
        lp++, rp--;
    }
    
    return true  ;
    
}
};