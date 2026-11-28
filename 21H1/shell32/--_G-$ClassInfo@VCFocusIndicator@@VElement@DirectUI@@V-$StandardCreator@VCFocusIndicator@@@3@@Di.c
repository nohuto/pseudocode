/*
 * XREFs of ??_G?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@DirectUI@@UAEPAXI@Z @ 0x698F4CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::ClassInfoBase *__thiscall DirectUI::ClassInfo<CFocusIndicator,DirectUI::Element,DirectUI::StandardCreator<CFocusIndicator>>::`scalar deleting destructor'(
        DirectUI::ClassInfoBase *lpMem,
        char a2)
{
  HANDLE ProcessHeap; // eax

  DirectUI::ClassInfoBase::~ClassInfoBase(lpMem);
  if ( (a2 & 1) != 0 && lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return lpMem;
}
