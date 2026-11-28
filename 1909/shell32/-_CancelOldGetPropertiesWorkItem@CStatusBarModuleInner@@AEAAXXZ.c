/*
 * XREFs of ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180023404
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180018748 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x1800232D0 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180023D08 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x1803F8878 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 * Callees:
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x180023458 (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(CStatusBarModuleInner *this)
{
  struct IUnknown **v1; // rdi
  __int64 v3; // rcx

  v1 = (struct IUnknown **)((char *)this + 296);
  v3 = *((_QWORD *)this + 37);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
    ATL::AtlComPtrAssign(v1, 0LL);
    CStatusBarModuleInner::_TrackFetchProperties(this, 1LL);
  }
}
