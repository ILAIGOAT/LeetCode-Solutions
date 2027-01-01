class Solution {
public:
    int uniquePaths(int m, int n) {
        //instead of simply making return (factorial(m+n-2) / (factorial(n-1)*factorial(m-1))); which is the number of combinations.
        //theres a way to not overflow the int and not go over the runtime making the proccess more efficent.
        
        if(m == 1 || n == 1) //triv cases (either only right or down)
            return 1;
        
        int N = m + n - 2; //on a MxN matrix the you gotta go n-1 moves down and m-1 moves right.
        int R = min(m,n) - 1; // choose the smaller number because a choose b is like a choose a-b.

        double Paths = 1;

        for(int i = 1; i <= R ; i++ , N--)
        {
            Paths *= N;
            Paths /= i;
        }
        
        return (int)Paths;
    }

};