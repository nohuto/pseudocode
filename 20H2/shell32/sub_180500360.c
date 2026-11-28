/*
 * XREFs of sub_180500360 @ 0x180500360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805002A4 @ 0x1805002A4 (sub_1805002A4.c)
 */

LPVOID __fastcall sub_180500360(LPVOID lpMem, char a2)
{
  sub_1805002A4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
