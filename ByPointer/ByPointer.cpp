#include <iostream>

using namespace std;

int n, m;

struct TrieNode {
    TrieNode* child[26];
    bool isEnd;
    TrieNode() {
        fill(child, child + 26, nullptr);
        isEnd = false;
    }
};

void Add(TrieNode* root, const string& s) {
    TrieNode* node = root;
    for (char c : s) {
        int k = c - 'a';
        if (!node->child[k]) node->child[k] = new TrieNode();
        node = node->child[k];
    }
    node->isEnd = true;
}

bool Querry(TrieNode* root, const string& s) {
    TrieNode* node = root;
    for (char c : s) {
        int k = c - 'a';
        if (!node->child[k]) return false;
        node = node->child[k];
    }
    return node->isEnd;
}
void DeleteTrie(TrieNode* node) {
    if (!node) return;
    for (int i = 0; i < 26; i++) {
        if (node->child[i]) DeleteTrie(node->child[i]);
    }
    delete node;
}

int main()
{
    cin >> n;
    string s;
    TrieNode* root = new TrieNode();
    for (int i = 1; i <= n; i++) {
        cin >> s;
        Add(root, s);
    }
    cin >> m;
    for (int i = 1; i <= m; i++) {
        cin >> s;
        cout << Querry(root, s) << endl;
    }
    DeleteTrie(root);
    return 0;
}


