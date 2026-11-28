/*
 * XREFs of sub_180424A20 @ 0x180424A20
 * Callers:
 *     sub_180137010 @ 0x180137010 (sub_180137010.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180424878 @ 0x180424878 (sub_180424878.c)
 */

LPVOID __fastcall sub_180424A20(LPVOID lpMem, char a2)
{
  sub_180424878((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
