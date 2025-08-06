#include<bits/stdc++.h>
using namespace std;

int solve(vector<int>& A, vector<vector<int>>& Q)
{
    int sum = 0;
    for(int i = 0; i < Q.size(); i++)
    {
        int l = Q[i][0];
        int r = Q[i][1];
        int x = Q[i][2];
        int y = Q[i][3];
        while(l <= r && l < A.size())
        {
            A[l] = x;
            x += y;
            l++;
        }
        sum = 0;
        for(int j = 0; j < A.size(); j++)
        {
            sum += A[j];
        }
    }
    return sum;
}

int main()
{
    int n, q;
    cin >> n >> q;

    vector<int> A(n);
    for(int i = 0; i < n; i++)
    {
        cin >> A[i];
    }

    vector<vector<int>> Queries(q, vector<int>(4));
    for(int j = 0; j < q; j++)
    {
        for(int k = 0; k < 4; k++)
        {
            cin >> Queries[j][k];
        }
    }

    int ans = solve(A, Queries);
    cout << ans << endl;

    return 0;
}
