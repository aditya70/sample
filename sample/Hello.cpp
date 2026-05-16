#include <bits/stdc++.h>
using namespace std;

int main(){
    cout<<"Hello World"<<endl;
    vector<int> v={1,2,3,4};
    for(int x:v) cout<<x<<endl;
    priority_queue<int> pq;
    pq.push(4);
    cout<<pq.top()<<endl;
    return 0;
}