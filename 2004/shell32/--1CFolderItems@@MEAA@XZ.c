/*
 * XREFs of ??1CFolderItems@@MEAA@XZ @ 0x18052EA48
 * Callers:
 *     ??_GCFolderItems@@MEAAPEAXI@Z @ 0x18052EAE0 (--_GCFolderItems@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x18052DE70 (-Release@CFolder@@UEAAKXZ.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x18052F8C8 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderItems::~CFolderItems(CFolderItems *this)
{
  CFolder *v2; // rcx

  *(_QWORD *)this = &CFolderItems::`vftable'{for `FolderItems3'};
  *((_QWORD *)this + 1) = &CFolderItems::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 2) = &CFolderItems::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &CFolderItems::`vftable'{for `CImpIDispatch'};
  CFolderItems::_ResetIDListArray(this);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 15, 0LL);
  v2 = (CFolder *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    CFolder::Release(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_QWORD *)this + 4) = &CImpIDispatch::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 8);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 3);
}
