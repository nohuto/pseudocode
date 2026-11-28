/*
 * XREFs of sub_180410FA0 @ 0x180410FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180410DC0 @ 0x180410DC0 (sub_180410DC0.c)
 */

LPVOID __fastcall sub_180410FA0(LPVOID lpMem, char a2)
{
  sub_180410DC0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
