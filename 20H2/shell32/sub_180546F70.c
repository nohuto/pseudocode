/*
 * XREFs of sub_180546F70 @ 0x180546F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180546F18 @ 0x180546F18 (sub_180546F18.c)
 */

LPVOID __fastcall sub_180546F70(LPVOID lpMem, char a2)
{
  sub_180546F18((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
