/*
 * XREFs of sub_180440790 @ 0x180440790
 * Callers:
 *     sub_180444BC0 @ 0x180444BC0 (sub_180444BC0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804402B0 @ 0x1804402B0 (sub_1804402B0.c)
 */

LPVOID __fastcall sub_180440790(LPVOID lpMem, char a2)
{
  sub_1804402B0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
