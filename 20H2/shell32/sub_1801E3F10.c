/*
 * XREFs of sub_1801E3F10 @ 0x1801E3F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_1801E3F10(__int64 *lpMem, char a2)
{
  sub_180005630(lpMem + 2);
  *lpMem = (__int64)&off_18058A2B8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
