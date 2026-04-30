class Solution {
  public:
    vector<int> lcmAndGcd(int a, int b) {
        int originalA = a;
        int originalB = b;
        
        while (a > 0 && b > 0) {
            if (a > b) a = a % b;
            else b = b % a;
        }
        int gcd = (a == 0) ? b : a;
        int lcm = (originalA / gcd)*originalB; 
        
        return {lcm,gcd};
    }
};
