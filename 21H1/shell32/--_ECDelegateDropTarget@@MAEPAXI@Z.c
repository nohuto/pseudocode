/*
 * XREFs of ??_ECDelegateDropTarget@@MAEPAXI@Z @ 0x69CF70F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

CDelegateDropTarget *__thiscall CDelegateDropTarget::`vector deleting destructor'(CDelegateDropTarget *this, char a2)
{
  HANDLE ProcessHeap; // eax

  *(_DWORD *)this = &CDelegateDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CDelegateDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IFolderFilter>((int *)this + 2);
  SafeRelease<IFolderFilter>((int *)this + 3);
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
