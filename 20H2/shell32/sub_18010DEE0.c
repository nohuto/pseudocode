/*
 * XREFs of sub_18010DEE0 @ 0x18010DEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

DirectUI::ClassInfoBase *__fastcall sub_18010DEE0(DirectUI::ClassInfoBase *lpMem, char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
