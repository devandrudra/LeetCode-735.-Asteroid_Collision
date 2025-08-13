#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        while(true)
        {
            int i = 0;
            int j = 1;
            int size = asteroids.size();
            int k = 0;
            while(j < asteroids.size())
            {
                if(asteroids[i] > 0 && asteroids[j] < 0)
                {
                    if(abs(asteroids[i]) > abs(asteroids[j]))
                    {
                        asteroids.erase(asteroids.begin() + j);
                    }
                    else if(abs(asteroids[i]) < abs(asteroids[j]))
                    {
                        asteroids.erase(asteroids.begin() + i);
                    }
                    else
                    {
                        asteroids.erase(asteroids.begin() + i, asteroids.begin() + j+1);
                        if(i != 0)
                        {
                            i -= 2;
                            j -= 2;
                        }
                        else
                        {
                            --i;
                            --j;
                        }
                    }
                    
                    k++;
                }
                ++i;
                ++j;
                
            }
            if(k == 0) return asteroids;
        }
    }
};


int main()
{
    Solution obj;
    vector<int> arr = {10,2,-5};
    vector<int> arr1 = obj.asteroidCollision(arr);
    for(int i : arr1)
    cout << i << ' ';

    return 0;
}