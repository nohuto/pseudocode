/*
 * XREFs of sub_180467830 @ 0x180467830
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180467224 @ 0x180467224 (sub_180467224.c)
 */

DirectUI::HWNDElement *__fastcall sub_180467830(DirectUI::HWNDElement *lpMem, char a2)
{
  sub_180467224(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
