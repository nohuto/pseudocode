/*
 * XREFs of ??_GCollectionChangeArgs@@QEAAPEAXI@Z @ 0x1803DC284
 * Callers:
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1803DFFEC (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803E1124 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CollectionChangeArgs *__fastcall CollectionChangeArgs::`scalar deleting destructor'(CollectionChangeArgs *this)
{
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 2);
  return this;
}
