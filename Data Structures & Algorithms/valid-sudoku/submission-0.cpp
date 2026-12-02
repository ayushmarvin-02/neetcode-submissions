class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> rows(9);
        vector<unordered_set<char>> column(9);
        vector<unordered_set<char>> boxes(9);
        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){
                char num = board[i][j];

                if (num == '.') continue;

                int box = (i / 3) * 3 + (j / 3);

                if (rows[i].contains(num) ||
                    column[j].contains(num) ||
                    boxes[box].contains(num)) {
                    return false;
            }
            rows[i].insert(num);
            column[j].insert(num);
            boxes[box].insert(num);
        }
    }
    return true;
    }
};
