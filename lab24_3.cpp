#include <set>

int count(int data[], int size){
    std::set<int> s;

    for(int i = 0; i < size; i++){
        s.insert(data[i]);
    }

    return s.size();
}