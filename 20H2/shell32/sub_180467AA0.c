/*
 * XREFs of sub_180467AA0 @ 0x180467AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180467AA0(__int64 *lpMem, char a2)
{
  sub_180005630(lpMem + 26);
  DirectUI::Element::~Element((DirectUI::Element *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
