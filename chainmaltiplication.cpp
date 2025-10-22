// just simply use an online compiler to run the code, and give the input you wanted. And boom the output will there/
/*The output will look like this: 
Enter number of matrices: 3
Enter dimensions (p0 p1 p2 ... pn): 4 2 1 4 5 
Minimum number of multiplications = 24*/

#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of matrices: ";
    cin >> n;

    int p[n + 1]; // dimensions array
    cout << "Enter dimensions (p0 p1 p2 ... pn): ";
    for (int i = 0; i <= n; i++)
        cin >> p[i];

    int dp[n + 1][n + 1]; // dp[i][j] = min cost of multiplying Ai...Aj

    // cost of one matrix is zero
    for (int i = 1; i <= n; i++)
        dp[i][i] = 0;

    // chain length L
    for (int L = 2; L <= n; L++)
    {
        for (int i = 1; i <= n - L + 1; i++)
        {
            int j = i + L - 1;
            dp[i][j] = INT_MAX;
            for (int k = i; k < j; k++)
            {
                int cost = dp[i][k] + dp[k + 1][j] + p[i - 1] * p[k] * p[j];
                if (cost < dp[i][j])
                    dp[i][j] = cost;
            }
        }
    }

    cout << "Minimum number of multiplications = " << dp[1][n] << endl;
    return 0;
}
