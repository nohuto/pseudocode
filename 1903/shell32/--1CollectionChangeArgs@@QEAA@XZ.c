/*
 * XREFs of ??1CollectionChangeArgs@@QEAA@XZ @ 0x1801054C8
 * Callers:
 *     _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__ @ 0x180126DA0 (_CObservableItemCollectionSink--AppendResetChange_--_2_--_dynamic_atexit_destructor_for__resetCh.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 2);
}
