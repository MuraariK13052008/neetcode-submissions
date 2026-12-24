class Solution {
public:
    int diff[4][2] = {{0, -1}, {0, 1}, {-1, 0}, {1, 0}};
    int peri = 0;
    void bfs (vector<vector<int>>& grid, int R, int C, int row, int col) {
        queue<pair<int, int>> q;
        q.push({row, col});
        grid[row][col] = 2;
        while (!q.empty()) {
            auto[row, col] = q.front(); q.pop();
            for (int i=0; i<4; i++) {
                int ar = row + diff[i][0];
                int ac = col + diff[i][1];
                if (ar<R && ac<C && ar>=0 && ac>=0) {
                    if (grid[ar][ac] == 0) {
                        peri++;
                    } else if (grid[ar][ac] == 1) {
                        grid[ar][ac] = 2;
                        q.push({ar, ac});
                    }
                } else {
                    peri++;
                }
            }
        }
    }

    int islandPerimeter(vector<vector<int>>& grid) {
        int R = grid.size();
        int C = grid[0].size();
        for (int row=0; row<R; row++) {
            for (int col=0; col<C; col++) {
                if (grid[row][col] == 1) {
                    bfs(grid, R, C, row, col);
                    return peri;
                }
            }
        }
        return 0;
    }
};