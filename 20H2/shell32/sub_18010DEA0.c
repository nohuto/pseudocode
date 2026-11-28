/*
 * XREFs of sub_18010DEA0 @ 0x18010DEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::ClassInfoBase *__fastcall sub_18010DEA0(DirectUI::ClassInfoBase *lpMem, char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
