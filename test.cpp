#include <vector>
using namespace std;

bool failurelecture(const vector<int>& attendencerecords) {
    int absentcount = 0;
    for (int i = 1; i < attendencerecords.size(); ++i) {
        absentcount += attendencerecords[i] == 0;
    }
    return absentcount >= 3;
}

int main() {
    vector<int> records = {0, 1, 1, 0, 1, 1, 0, 1, 1, 1};
    bool result = failurelecture(records);
    return 0;
}