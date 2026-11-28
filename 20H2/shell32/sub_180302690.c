/*
 * XREFs of sub_180302690 @ 0x180302690
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

DirectUI::ClassInfoBase *__fastcall sub_180302690(DirectUI::ClassInfoBase *lpMem, char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
