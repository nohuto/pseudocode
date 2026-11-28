/*
 * XREFs of sub_18010DF20 @ 0x18010DF20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

DirectUI::Layout *__fastcall sub_18010DF20(DirectUI::Layout *lpMem, char a2)
{
  DirectUI::Layout::~Layout(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
