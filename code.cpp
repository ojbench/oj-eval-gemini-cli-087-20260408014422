#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int D;
    long long n;
    if (!(cin >> D >> n)) return 0;

    int num_nodes = (1 << D) - 1;
    vector<long long> C(num_nodes + 1, 0);
    C[1] = n;

    for (int i = 1; i < (1 << (D - 1)); ++i) {
        C[2 * i] = (C[i] + 1) / 2;
        C[2 * i + 1] = C[i] / 2;
    }

    int u = 1;
    for (int d = 1; d < D; ++d) {
        if (C[u] % 2 == 1) {
            u = 2 * u;
        } else {
            u = 2 * u + 1;
        }
    }

    cout << u << "\n";
    
    int start_leaf = 1 << (D - 1);
    int end_leaf = (1 << D) - 1;
    for (int i = start_leaf; i <= end_leaf; ++i) {
        cout << (C[i] % 2) << (i == end_leaf ? "" : " ");
    }
    cout << "\n";

    return 0;
}
