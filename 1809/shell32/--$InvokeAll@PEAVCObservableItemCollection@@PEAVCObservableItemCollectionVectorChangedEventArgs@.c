/*
 * XREFs of ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1803A6E24
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803AC200 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 *     ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803ACBF0 (-OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803ACE20 (-OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803B08EC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x1803B1054 (-_SendItemChanged@CObservableItemCollection@@AEAAXI@Z.c)
 * Callees:
 *     Microsoft::WRL::EventSource_Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_a7bf817b9f933d24c72485262bac1b40___ @ 0x1803A6AE8 (Microsoft--WRL--EventSource_Windows--UI--Xaml--Interop--IBindableVectorChangedEventHandler_Micro.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  *(_QWORD *)&v4 = &v5;
  *((_QWORD *)&v4 + 1) = &v6;
  return Microsoft::WRL::EventSource_Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler_Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_a7bf817b9f933d24c72485262bac1b40___(
           a1,
           &v4);
}
