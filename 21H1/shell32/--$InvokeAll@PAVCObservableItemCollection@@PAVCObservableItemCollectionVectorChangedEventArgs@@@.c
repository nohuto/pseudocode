/*
 * XREFs of ??$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x6999741F
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x699977C0 (-OnItemsAdded@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x69997980 (-OnItemsDeleted@CObservableItemCollection@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x69BCA4E0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV-$CLocalSimpleArray@UTranslateRes.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ @ 0x69BCD846 (-_HandleCollectionResetEvent@CObservableItemCollection@@AAEJXZ.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AAEXI@Z @ 0x69BCDE68 (-_SendItemChanged@CObservableItemCollection@@AAEXI@Z.c)
 * Callees:
 *     ??$DoInvoke@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@Z @ 0x699973AA (--$DoInvoke@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@-$EventSource@UIBindableVectorChangedEv.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        char *this,
        char a2,
        char a3)
{
  return Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_bbef234c0c6794c3b1082ae6e171a7cd_>(
           this,
           (int)&a2,
           (int)&a3);
}
