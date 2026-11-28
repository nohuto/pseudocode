/*
 * XREFs of sub_1802F446C @ 0x1802F446C
 * Callers:
 *     sub_180131EF0 @ 0x180131EF0 (sub_180131EF0.c)
 * Callees:
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1802F446C(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805B92B0;
  lpMem[1] = off_1805B7078;
  lpMem[2] = off_1805B7028;
  lpMem[3] = off_1805B70C8;
  lpMem[4] = off_1805B9230;
  sub_180106D84((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
