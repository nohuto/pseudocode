/*
 * XREFs of ??1CollectionChangeArgs@@QAE@XZ @ 0x6997B8E8
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699978D0 (-OnItemsAdded@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997A90 (-OnItemsDeleted@CObservableItemCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     _CObservableItemCollectionSink::AppendResetChange_::_2_::_dynamic_atexit_destructor_for__resetChange__ @ 0x699D03B0 (_CObservableItemCollectionSink--AppendResetChange_--_2_--_dynamic_atexit_destructor_for__resetCh.c)
 *     ?ProcessChanges@CObservableItemCollectionSink@@QAEXXZ @ 0x69BCACA0 (-ProcessChanges@CObservableItemCollectionSink@@QAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CollectionChangeArgs::~CollectionChangeArgs(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 5);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 4);
}
