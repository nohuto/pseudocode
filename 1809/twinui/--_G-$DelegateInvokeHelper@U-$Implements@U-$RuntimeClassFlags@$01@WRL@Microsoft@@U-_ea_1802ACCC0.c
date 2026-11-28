/*
 * XREFs of ??_G?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVPopupClient@Popups@Shell@Internal@Windows@@PEAVPopupClientPropertyChangedEventArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_2a6fa0cf2cc6761d389665d2f9e2ad81_@@$0?0PEAUIPopupClient@Popups@Shell@Internal@Windows@@PEAUIPopupClientPropertyChangedEventArgs@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVPopupClient@Popups@Shell@Internal@Windows@@PEAUIPopupClient@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVPopupClientPropertyChangedEventArgs@Popups@Shell@Internal@Windows@@PEAUIPopupClientPropertyChangedEventArgs@2345@@234@@Foundation@Windows@@EAAJPEAUIPopupClient@Popups@Shell@Internal@3@PEAUIPopupClientPropertyChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802ACCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::IPopupClient *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *>>::*)(Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>,Microsoft::WRL::FtmBase>,_lambda_2a6fa0cf2cc6761d389665d2f9e2ad81_,-1,Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 72));
  *(_DWORD *)(a1 + 60) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
