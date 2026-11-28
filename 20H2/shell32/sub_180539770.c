/*
 * XREFs of sub_180539770 @ 0x180539770
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18053943C @ 0x18053943C (sub_18053943C.c)
 */

LPVOID __fastcall sub_180539770(LPVOID lpMem, char a2)
{
  sub_18053943C((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
