/*
 * XREFs of ??_ECFolderItem@@EEAAPEAXI@Z @ 0x180487B14
 * Callers:
 *     ??_ECFolderItem@@GCI@EAAPEAXI@Z @ 0x1800F8800 (--_ECFolderItem@@GCI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x180488AA0 (-Release@CFolderItem@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x18048C840 (-Release@CFolder@@UEAAKXZ.c)
 */

CFolderItem *__fastcall CFolderItem::`vector deleting destructor'(CFolderItem *this, char a2)
{
  CFolder *v4; // rcx

  *(_QWORD *)this = &CFolderItem::`vftable'{for `FolderItem2'};
  *((_QWORD *)this + 1) = &CFolderItem::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CFolderItem::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 4) = &CFolderItem::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 5) = &CFolderItem::`vftable'{for `CImpIDispatch'};
  CoTaskMemFree(*((LPVOID *)this + 12));
  v4 = (CFolder *)*((_QWORD *)this + 11);
  if ( v4 )
    CFolder::Release(v4);
  *((_QWORD *)this + 5) = &CImpIDispatch::`vftable';
  SafeRelease<IShellFolder3>((__int64 *)this + 9);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
