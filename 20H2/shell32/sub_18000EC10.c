/*
 * XREFs of sub_18000EC10 @ 0x18000EC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000EC4C @ 0x18000EC4C (sub_18000EC4C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18000EC10(LPVOID lpMem, char a2)
{
  sub_18000EC4C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
