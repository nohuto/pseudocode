/*
 * XREFs of sub_1800B9ED0 @ 0x1800B9ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B9F0C @ 0x1800B9F0C (sub_1800B9F0C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1800B9ED0(LPVOID lpMem, char a2)
{
  sub_1800B9F0C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
