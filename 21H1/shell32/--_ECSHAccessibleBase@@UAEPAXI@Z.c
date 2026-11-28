/*
 * XREFs of ??_ECSHAccessibleBase@@UAEPAXI@Z @ 0x69CB1B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

CSHAccessibleBase *__thiscall CSHAccessibleBase::`vector deleting destructor'(CSHAccessibleBase *this, char a2)
{
  HANDLE ProcessHeap; // eax

  *(_DWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  SafeRelease<IFolderFilter>((int *)this + 4);
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
