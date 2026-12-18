#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <queue>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<tuple<int, int, int>> p;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        p.push_back({b, a, c});
    }

    sort(p.begin(), p.end());

    vector<long long> dp(n + 1, 0);
    vector<int> ends;

    for (auto [e, s, c] : p) {
        ends.push_back(e);
    }

    for (int i = 0; i < n; i++) {
        auto [b, a, c] = p[i];

        int j = lower_bound(ends.begin(), ends.end(), a) - ends.begin();

        dp[i + 1] = max(dp[i], dp[j] + c);
    }

    cout << dp[n];
}