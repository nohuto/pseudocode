/*
 * XREFs of ??_ECImpIDispatch@@MAEPAXI@Z @ 0x69CB2A10
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

CImpIDispatch *__thiscall CImpIDispatch::`vector deleting destructor'(CImpIDispatch *this, char a2)
{
  HANDLE ProcessHeap; // eax

  *(_DWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 4);
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
