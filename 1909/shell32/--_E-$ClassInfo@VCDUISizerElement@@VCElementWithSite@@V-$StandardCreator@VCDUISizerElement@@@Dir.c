/*
 * XREFs of ??_E?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UEAAPEAXI@Z @ 0x1801013C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

DirectUI::ClassInfoBase *__fastcall DirectUI::ClassInfo<CDUISizerElement,CElementWithSite,DirectUI::StandardCreator<CDUISizerElement>>::`vector deleting destructor'(
        DirectUI::ClassInfoBase *lpMem,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
