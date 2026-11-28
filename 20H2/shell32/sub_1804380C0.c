/*
 * XREFs of sub_1804380C0 @ 0x1804380C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180437E4C @ 0x180437E4C (sub_180437E4C.c)
 */

LPVOID __fastcall sub_1804380C0(LPVOID lpMem, char a2)
{
  sub_180437E4C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
