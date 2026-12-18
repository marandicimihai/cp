#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <queue>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, cnt = 0;
    cin >> n >> m;
    vector<vector<int>> map(n, vector<int>(m, 0));
    queue<pair<int, int>> search;

    bool flag = false;
    for (int i = 0; i < n; i++) {
        string line;
        cin >> line;
        for (int j = 0; j < m; j++) {
            if (line[j] == '#') {
                map[i][j] = 1;
            } else {
                if (!flag) {
                    search.push({i, j});
                    flag = true;
                }
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (map[i][j] == 1) continue;

            search.push({i, j});

            while (!search.empty()) {
                auto [x, y] = search.front();
                search.pop();
                map[x][y] = 1;

                if (x > 0 && map[x - 1][y] == 0) {
                    search.push({x - 1, y});
                    map[x - 1][y] = 1;
                }
                if (x < n - 1 && map[x + 1][y] == 0) {
                    search.push({x + 1, y});
                    map[x + 1][y] = 1;
                }
                if (y > 0 && map[x][y - 1] == 0) {
                    search.push({x, y - 1});
                    map[x][y - 1] = 1;
                }
                if (y < m - 1 && map[x][y + 1] == 0) {
                    search.push({x, y + 1});
                    map[x][y + 1] = 1;
                }
            }

            cnt++;
        }
    }

    cout << cnt;
}