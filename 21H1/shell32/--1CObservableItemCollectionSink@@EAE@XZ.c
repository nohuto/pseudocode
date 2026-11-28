/*
 * XREFs of ??1CObservableItemCollectionSink@@EAE@XZ @ 0x69BC78AF
 * Callers:
 *     ??_GCObservableItemCollectionSink@@EAEPAXI@Z @ 0x69BC7ED0 (--_GCObservableItemCollectionSink@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QAEXXZ @ 0x69BCB7B3 (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 */

void __thiscall CObservableItemCollectionSink::~CObservableItemCollectionSink(CObservableItemCollectionSink *this)
{
  *(_DWORD *)this = &CObservableItemCollectionSink::`vftable'{for `ICollectionEventSink'};
  *((_DWORD *)this + 1) = &CItemCollectionSink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((char *)this + 36);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 8);
  *((_DWORD *)this + 6) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((int *)this + 4);
}
