/*
 * XREFs of ??$DoInvoke@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AAEJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@@Z @ 0x69997350
 * Callers:
 *     ??$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@Z @ 0x69997404 (--$InvokeAll@PAUINotifyPropertyChanged@Data@Xaml@UI@Windows@@PAVCPropertyChangedEventArgs@@@-$Ev.c)
 *     ?NotifyPropertyChanged@CObservableItemCollection@@UAGJPAUHSTRING__@@@Z @ 0x69BCA440 (-NotifyPropertyChanged@CObservableItemCollection@@UAGJPAUHSTRING__@@@Z.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AAEJXZ @ 0x69BCDEE5 (-_SendItemChangedNotification@CObservableItem@@AAEJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$InvokeDelegates@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SGJV_lambda_d7110c3957d7500ff60474b5185c8a3c_@@PAVEventTargetArray@Details@12@PAV?$EventSource@UIPropertyChangedEventHandler@Data@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x6999743A (--$InvokeDelegates@V_lambda_d7110c3957d7500ff60474b5185c8a3c_@@UIPropertyChangedEventHandler@Dat.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockExclusive@Details@234@XZ @ 0x69A6EB2C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE-AVSyncLockExclusive@Details@234@XZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x69BC79B6 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __thiscall Microsoft::WRL::EventSource<Windows::UI::Xaml::Data::IPropertyChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_d7110c3957d7500ff60474b5185c8a3c_>(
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
    v4 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_d7110c3957d7500ff60474b5185c8a3c_,Windows::UI::Xaml::Data::IPropertyChangedEventHandler>(
           a2,
           a3);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v7);
  }
  return v4;
}
