/*
 * XREFs of sub_1805313F0 @ 0x1805313F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18054289C @ 0x18054289C (sub_18054289C.c)
 */

LPVOID __fastcall sub_1805313F0(LPVOID lpMem, char a2)
{
  sub_18054289C(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
