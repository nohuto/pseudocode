/*
 * XREFs of ??1CollectionChangeArgs@@QEAA@XZ @ 0x1800DECAC
 * Callers:
 *     _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__ @ 0x1800FA8C0 (_CObservableItemCollectionSink--AppendResetChange_--_2_--_dynamic_atexit_destructor_for__resetCh.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 2);
}
