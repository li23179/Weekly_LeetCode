template<typename T>
ostream& operator<<(ostream& os, queue<T> q){
    while (!q.empty()){
        os << q.front() << ' ';
        q.pop();
    }
    return os;
}

class Solution {
public:
    string predictPartyVictory(string senate) {
        // two operations: 
        // Ban one senator's right: make another senator loss all the rights
        // Announce victory: Remaining senators are all from the same party, claim the vic

        // r triggers ban_d_count, to d triggers ban_r_count
        int ban_r_count = 0, ban_d_count = 0;
        int r = count(senate.begin(), senate.end(), 'R'), d = senate.size() - r;
        queue<char> q;

        // initialise queue
        for (char c : senate){
            q.push(c);
        }

        while (r > 0 && d > 0){
            char s = q.front();
            q.pop();
            if (s == 'R'){
                if (ban_r_count == 0){
                    ban_d_count++;
                    q.push(s);
                } else{
                    ban_r_count--;
                    r--;
                }
            } else {
                if (ban_d_count == 0){
                    ban_r_count++;
                    q.push(s);
                } else{
                    ban_d_count--;
                    d--;
                }
            }
        }

        return r > 0 ? "Radiant" : "Dire";
    }
};