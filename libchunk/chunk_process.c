#include "chunk.h"

char*** chunk_shell(
    char*** chunk, int width, int height, int depth,
    char target_block, char shell_block) {
    int nx,ny,nz;
    for(int i=0;i<width;i++)
        for(int j=0;j<height;j++)
            for(int k=0;k<depth;k++)
            {                
                if(chunk[i][j][k]==target_block)
                {
                    for(int dx=-1;dx<=1;dx++)
                        for(int dy=-1;dy<=1;dy++)
                            for(int dz=-1;dz<=1;dz++)
                            {
                                if (dx != 0 && dy != 0 && dz != 0) continue;
                                nx=i+dx;
                                ny=j+dy;
                                nz=k+dz;
                                 if (nx >= 0 && nx < width && ny >= 0 && ny < height && nz >= 0 && nz < depth &&
                                     chunk[nx][ny][nz] != target_block) chunk[nx][ny][nz] = shell_block;
                            }
                }
            }
    return chunk;
}

char*** chunk_fill_xz(
    char*** chunk, int width, int height, int depth,
    int x, int y, int z, char block) {
}

char*** chunk_fill(
    char*** chunk, int width, int height, int depth,
    int x, int y, int z, char block) {
}
