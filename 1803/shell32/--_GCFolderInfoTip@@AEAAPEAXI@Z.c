/*
 * XREFs of ??_GCFolderInfoTip@@AEAAPEAXI@Z @ 0x18031A14C
 * Callers:
 *     ?Release@CFolderInfoTip@@UEAAKXZ @ 0x18031A730 (-Release@CFolderInfoTip@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CFolderInfoTip *__fastcall CFolderInfoTip::`scalar deleting destructor'(CFolderInfoTip *this)
{
  __int64 v2; // rcx
  HMODULE v3; // rcx

  *(_QWORD *)this = &CFolderInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CFolderInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CFolderInfoTip::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 3) = &CFolderInfoTip::`vftable'{for `INamespaceWalkCB'};
  *((_QWORD *)this + 4) = &CFolderInfoTip::`vftable'{for `IInitializeFolderInfoTip'};
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUnknown>((CNavigationSite **)this + 7);
  v3 = (HMODULE)*((_QWORD *)this + 43);
  if ( v3 )
    FreeLibrary(v3);
  CZeroInitNew::operator delete(this);
  return this;
}
