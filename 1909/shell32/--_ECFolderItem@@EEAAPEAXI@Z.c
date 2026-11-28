/*
 * XREFs of ??_ECFolderItem@@EEAAPEAXI@Z @ 0x1804FEB1C
 * Callers:
 *     ??_ECFolderItem@@GCI@EAAPEAXI@Z @ 0x180124500 (--_ECFolderItem@@GCI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1804FFBB0 (-Release@CFolderItem@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x180503F20 (-Release@CFolder@@UEAAKXZ.c)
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
  SafeRelease<IItemCollection>((__int64 *)this + 9);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
