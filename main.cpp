#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <string>
#define N 1e7+7
using namespace std;

void bfs(int x, int y, queue<int> &q, unordered_map<int, string>& opter, unordered_map<int, int> status){
    if(x==y) return;
    status[x]=1;
    q.push(x);
    while(q.size()) {
        int temp=q.front(); q.pop();
        if(temp==y) return;
        
        int right = 3*temp;
        if(status[right]==0 && right<N && right>0 ) {
            opter[right]=opter[temp] + 'H';
            status[right]=1;
            q.push(right);
            if(right == y)break;
        }

        int left = (temp>>1);
        if(status[left]==0 && left<N && right>0){
            opter[left]= opter[temp] + 'O';
            status[left]=1;
            q.push(left);
            if(left == y)break;
        }
    }
}
int main() {
    while(true){
        int x, y;
        cin>>x>>y;
        if(x==0 && y==0) {break;}
        queue<int> q;
        unordered_map<int, string> opter;
        unordered_map<int, int> status;
        bfs(x, y, q, opter, status);
        cout<<opter[y].size()<<'\n'<<opter[y]<<'\n';
    }
    return 0;
}