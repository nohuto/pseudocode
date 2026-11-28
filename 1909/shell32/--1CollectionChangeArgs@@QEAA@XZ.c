/*
 * XREFs of ??1CollectionChangeArgs@@QEAA@XZ @ 0x180105938
 * Callers:
 *     _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__ @ 0x1801262B0 (_CObservableItemCollectionSink--AppendResetChange_--_2_--_dynamic_atexit_destructor_for__resetCh.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 2);
}
