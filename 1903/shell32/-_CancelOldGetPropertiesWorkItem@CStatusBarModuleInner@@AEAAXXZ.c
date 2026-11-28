/*
 * XREFs of ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x1800078A4
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x180007770 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180008264 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18000EEC8 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x1803F8F18 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 * Callees:
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x1800078F8 (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
