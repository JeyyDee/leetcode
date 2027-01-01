/*Climbing stairs problem*/


class Solution {
public:
    /* f(n) = f(n-1) + f(n-2)*/ 
    int climbStairs(int n) {
        if(n <=2){
            return n;
        }

        int fn1 = 2; // f(n-1)
        int fn2 = 1; // f(n-2)
        int fi = 0;  // f(i)

        for(int i = 3; i <=n; i++){
            fi = fn1 + fn2; 
            fn2 = fn1;
            fn1 = fi;
        }
        return fn1;
    }
};