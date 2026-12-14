class Solution {
public:
    int alternateDigitSum(int n) {
        int sum=0, sign=1, digits=0;
        while(n>0){
            sum+=sign*(n%10);
            sign = -sign;
            digits++;
            n=n/10;
        }
        //agar even aayega to hume left waale ko - dena pdega to sum hi ultaa kr diyaa!!
        return(digits%2==0)? -sum:sum;
    }
};