/*
 * XREFs of sub_180302850 @ 0x180302850
 * Callers:
 *     sub_180309BD0 @ 0x180309BD0 (sub_180309BD0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180302440 @ 0x180302440 (sub_180302440.c)
 */

LPVOID __fastcall sub_180302850(LPVOID lpMem, char a2)
{
  sub_180302440((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
