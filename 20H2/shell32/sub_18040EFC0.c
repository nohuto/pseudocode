/*
 * XREFs of sub_18040EFC0 @ 0x18040EFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18040ED44 @ 0x18040ED44 (sub_18040ED44.c)
 */

LPVOID __fastcall sub_18040EFC0(LPVOID lpMem, char a2)
{
  sub_18040ED44((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
