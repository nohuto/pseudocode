/*
 * XREFs of sub_18045B730 @ 0x18045B730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18045B5A0 @ 0x18045B5A0 (sub_18045B5A0.c)
 */

LPVOID __fastcall sub_18045B730(LPVOID lpMem, char a2)
{
  sub_18045B5A0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
