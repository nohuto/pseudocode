/*
 * XREFs of sub_180438040 @ 0x180438040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180437DA8 @ 0x180437DA8 (sub_180437DA8.c)
 */

LPVOID __fastcall sub_180438040(LPVOID lpMem, char a2)
{
  sub_180437DA8((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
