/*
 * XREFs of ??1CollectionChangeArgs@@QEAA@XZ @ 0x180110E20
 * Callers:
 *     _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__ @ 0x18013D430 (_CObservableItemCollectionSink--AppendResetChange_--_2_--_dynamic_atexit_destructor_for__resetCh.c)
 *     _CObservableItemCollectionSink::OnItemMoved_::_1_::dtor$2 @ 0x1803DFA0C (_CObservableItemCollectionSink--OnItemMoved_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::OnItemsAdded_::_1_::dtor$2 @ 0x1803DFCDE (_CObservableItemCollectionSink--OnItemsAdded_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::OnItemsDeleted_::_1_::dtor$2 @ 0x1803DFF0E (_CObservableItemCollectionSink--OnItemsDeleted_--_1_--dtor$2.c)
 *     _CObservableItemCollectionSink::ProcessChanges_::_1_::dtor$4 @ 0x1803E024D (_CObservableItemCollectionSink--ProcessChanges_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 2);
}
