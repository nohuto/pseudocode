/*
 * XREFs of sub_180422030 @ 0x180422030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180421F74 @ 0x180421F74 (sub_180421F74.c)
 */

DirectUI::Element *__fastcall sub_180422030(DirectUI::Element *lpMem, char a2)
{
  sub_180421F74(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
