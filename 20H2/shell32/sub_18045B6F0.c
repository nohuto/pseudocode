/*
 * XREFs of sub_18045B6F0 @ 0x18045B6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18045B4E4 @ 0x18045B4E4 (sub_18045B4E4.c)
 */

LPVOID __fastcall sub_18045B6F0(LPVOID lpMem, char a2)
{
  sub_18045B4E4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
