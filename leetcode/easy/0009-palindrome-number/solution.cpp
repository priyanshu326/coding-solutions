class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false; // Negative numbers aren't palindromes

        int original = x;
        long long temp = 0; // Use long long to avoid overflow when reversing

        while (x > 0) {
            temp = temp * 10 + (x % 10);
            x /= 10;
        }

        if (temp == original)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};