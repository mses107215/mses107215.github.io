#include <iostream>
#include <algorithm>
using namespace std;

long long w1, w2, h1, h2;
long long V1, V2;

long long getHeight(long long water) {
    if (water <= V1) {
        return water / (w1 * w1);
    }
    else if (water <= V1 + V2) {
        return h1 + (water - V1) / (w2 * w2);
    }
    else {
        return h1 + h2;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    cin >> w1 >> w2 >> h1 >> h2;

    V1 = w1 * w1 * h1;
    V2 = w2 * w2 * h2;

    long long sum = 0;
    long long prevHeight = 0;
    long long ans = 0;

    for (int i = 0; i < n; i++) {
        long long v;
        cin >> v;

        sum += v;

        long long curHeight = getHeight(sum);

        ans = max(ans, curHeight - prevHeight);

        prevHeight = curHeight;
    }

    cout << ans << '\n';
    return 0;
}