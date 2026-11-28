/*
 * XREFs of ??0CShellFolderSet@@QAE@XZ @ 0x698D5AC2
 * Callers:
 *     _CShellFolderSet_CreateInstance@12 @ 0x698D5A10 (_CShellFolderSet_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CShellFolderSet *__thiscall CShellFolderSet::CShellFolderSet(CShellFolderSet *this)
{
  *(_DWORD *)this = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
  *((_DWORD *)this + 3) = &CShellFolderSet::`vftable'{for `IPersistIDList'};
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  return this;
}
