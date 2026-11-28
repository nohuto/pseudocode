/*
 * XREFs of sub_180105E10 @ 0x180105E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180105E4C @ 0x180105E4C (sub_180105E4C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180105E10(LPVOID lpMem, char a2)
{
  sub_180105E4C();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
