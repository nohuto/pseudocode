/*
 * XREFs of sub_18045B770 @ 0x18045B770
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003FE70 @ 0x18003FE70 (sub_18003FE70.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_18045B770(LPVOID lpMem, char a2)
{
  sub_18003FE70((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
