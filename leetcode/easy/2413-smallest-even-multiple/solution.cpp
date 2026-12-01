class Solution {
public:
    int smallestEvenMultiple(int n) {
        int a = 2;
        int i = 2;
        while (n> 0)
        {
            if (n%2 == 0)
            {
                return n;
            }
            else
            {
                n = n*i;
                i++;
            }
        }

        return 0 ;
    }
};