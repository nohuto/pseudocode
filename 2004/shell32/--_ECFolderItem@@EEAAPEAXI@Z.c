/*
 * XREFs of ??_ECFolderItem@@EEAAPEAXI@Z @ 0x180528928
 * Callers:
 *     ??_ECFolderItem@@GCI@EAAPEAXI@Z @ 0x180137D00 (--_ECFolderItem@@GCI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1805299F0 (-Release@CFolderItem@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x18052DE70 (-Release@CFolder@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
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
  SafeRelease<IShellView>((__int64 *)this + 9);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x70);
  return this;
}
