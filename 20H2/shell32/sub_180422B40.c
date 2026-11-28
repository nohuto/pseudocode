/*
 * XREFs of sub_180422B40 @ 0x180422B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180422AE4 @ 0x180422AE4 (sub_180422AE4.c)
 */

DirectUI::Element *__fastcall sub_180422B40(DirectUI::Element *lpMem, char a2)
{
  sub_180422AE4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
