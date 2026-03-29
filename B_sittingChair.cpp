#include <iostream>
#include <vector>


using namespace std;

int main(){

    int testCases; 
    cin >> testCases;

    while (testCases--)
    {
        int n; 
        cin >> n;


        vector<int> p(n+1);
        for(int i =1; i<=n; i++){
            cin >> p[i];
        }

        int answer = 0; 

        vector<bool> marked(n+1, false);


        for (int i =1; i<=n; i++){
            if (marked[i]) break; 
            if (p[i] <= i ){

                answer++;
                marked[p[i]] = true;
            }
        }

        cout << answer << endl;
    }
    
}




