class Solution {
public:
    bool isHappy(int n) {
        set<int> saw;

    while (n != 1) {
     if (saw.count(n))
        return false;
        saw.insert(n);
         int total = 0;
         while (n > 0) {
          int digit = n % 10;
           total += digit * digit;
           n /= 10;

        }
       n = total;

    }

    return true;
    }
};