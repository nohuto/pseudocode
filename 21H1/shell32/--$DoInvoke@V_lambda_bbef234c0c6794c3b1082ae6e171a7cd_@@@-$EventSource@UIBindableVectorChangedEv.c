/*
 * XREFs of ??$DoInvoke@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@@Z @ 0x699973AA
 * Callers:
 *     ??$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x6999741F (--$InvokeAll@PAVCObservableItemCollection@@PAVCObservableItemCollectionVectorChangedEventArgs@@@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$InvokeDelegates@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x69997549 (--$InvokeDelegates@V_lambda_bbef234c0c6794c3b1082ae6e171a7cd_@@UIBindableVectorChangedEventHandl.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockExclusive@Details@234@XZ @ 0x69A6EB2C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x69BC79B6 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_bbef234c0c6794c3b1082ae6e171a7cd_>(
        char *this,
        int a2,
        int a3)
{
  int v4; // edi
  PSRWLOCK SRWLock; // [esp+8h] [ebp-8h] BYREF
  CMarshaledInterface::CMarshalStream *v7; // [esp+Ch] [ebp-4h]

  v4 = 0;
  v7 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 4, &SRWLock);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(this);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v7 )
  {
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_bbef234c0c6794c3b1082ae6e171a7cd_,Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler>(
           a2,
           a3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
  }
  return v4;
}
