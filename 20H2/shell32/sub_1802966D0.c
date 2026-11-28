/*
 * XREFs of sub_1802966D0 @ 0x1802966D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180296610 @ 0x180296610 (sub_180296610.c)
 */

LPVOID __fastcall sub_1802966D0(LPVOID lpMem, char a2)
{
  sub_180296610((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
