/*
 * XREFs of sub_180100240 @ 0x180100240
 * Callers:
 *     <none>
 * Callees:
 *     sub_180100274 @ 0x180100274 (sub_180100274.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_180100240(LPVOID lpMem, char a2)
{
  sub_180100274();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
