#include <iostream>

using namespace std;

const int maxn = 1e5;
int child[maxn * 50][26];
bool isEnd[maxn * 50];
int n, m;
int cnt = 0;

void Add(string& s) {
    int u = 0;
    for (int i = 0; i < s.size(); i++) {
        int k = s[i] - 'a';
        if (child[u][k] == 0) {
            child[u][k] = ++cnt;
        }
        u = child[u][k];
    }
    isEnd[u] = true;
}
bool Querry(string& s) {
    int u = 0;
    for (int i = 0; i < s.size(); i++) {
        int k = s[i] - 'a';
        if (child[u][k] == 0) return 0;
        u = child[u][k];
    }
    return isEnd[u];
}
int main()
{
    cin >> n;
    string s;
    for (int i = 1; i <= n; i++) {
        cin >> s;
        Add(s);
    }
    cin >> m;
    for (int i = 1; i <= m; i++) {
        cin >> s;
        cout << Querry(s) << endl;
    }
    return 0;
}


