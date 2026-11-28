/*
 * XREFs of sub_18045B6B0 @ 0x18045B6B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18045B418 @ 0x18045B418 (sub_18045B418.c)
 */

LPVOID __fastcall sub_18045B6B0(LPVOID lpMem, char a2)
{
  sub_18045B418((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
