/*
 * XREFs of ??_GCObservableItemCollectionSink@@EEAAPEAXI@Z @ 0x1803A9540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1803AE124 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 */

CObservableItemCollectionSink *__fastcall CObservableItemCollectionSink::`scalar deleting destructor'(
        CObservableItemCollectionSink *this,
        char a2)
{
  *(_QWORD *)this = &CObservableItemCollectionSink::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 1) = &CItemCollectionSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((char *)this + 64);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 7);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
