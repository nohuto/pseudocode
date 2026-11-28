/*
 * XREFs of sub_18045B670 @ 0x18045B670
 * Callers:
 *     sub_18045DDF0 @ 0x18045DDF0 (sub_18045DDF0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18045B34C @ 0x18045B34C (sub_18045B34C.c)
 */

LPVOID __fastcall sub_18045B670(LPVOID lpMem, char a2)
{
  sub_18045B34C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
