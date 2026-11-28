/*
 * XREFs of sub_18038806C @ 0x18038806C
 * Callers:
 *     sub_180133D80 @ 0x180133D80 (sub_180133D80.c)
 * Callees:
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_18038806C(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805BEA48;
  lpMem[1] = off_1805B7078;
  lpMem[2] = off_1805BE9F8;
  lpMem[3] = off_1805B70C8;
  lpMem[4] = off_1805BEBC0;
  sub_180106D84((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
