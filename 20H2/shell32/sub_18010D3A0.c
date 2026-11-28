/*
 * XREFs of sub_18010D3A0 @ 0x18010D3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800E8CF4 @ 0x1800E8CF4 (sub_1800E8CF4.c)
 */

DirectUI::Element *__fastcall sub_18010D3A0(DirectUI::Element *lpMem, char a2)
{
  sub_1800E8CF4(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
