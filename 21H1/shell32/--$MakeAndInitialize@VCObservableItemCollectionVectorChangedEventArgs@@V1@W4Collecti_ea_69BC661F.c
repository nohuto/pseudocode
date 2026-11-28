/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AAI@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x69BC661F
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699977C0 (-OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997980 (-OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x69BCA4E0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV-$CLocalSimpleArray@UTranslateRes.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AAEXI@Z @ 0x69BCDE68 (-_SendItemChanged@CObservableItemCollection@@AAEXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AAI@Details@WRL@Microsoft@@YGJPAPAVCObservableItemCollectionVectorChangedEventArgs@@$$QAW4CollectionChange@Collections@Foundation@Windows@@AAI@Z @ 0x69BC6599 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Col.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(
        int *a1,
        _DWORD *a2,
        int *a3)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a3);
  return Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(
           a3,
           a1,
           a2);
}
