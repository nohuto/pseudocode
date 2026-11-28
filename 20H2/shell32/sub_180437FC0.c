/*
 * XREFs of sub_180437FC0 @ 0x180437FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180437D60 @ 0x180437D60 (sub_180437D60.c)
 */

LPVOID __fastcall sub_180437FC0(LPVOID lpMem, char a2)
{
  sub_180437D60((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
