class Solution {
public:
    double Pow(double x, int n){
        if(n==0){
            return 1;
        }
        return x * Pow(x,n-1);
    }
    double myPow(double x, int n) {
        int val=1;
        if(n<0){
            n=abs(n);
            val=0;
        }
        if(n==0){
            return 1;
        }
        double ans=pow(x,n);
        if(val==0){
            return 1/ans;
        }
        return ans;
    }
};