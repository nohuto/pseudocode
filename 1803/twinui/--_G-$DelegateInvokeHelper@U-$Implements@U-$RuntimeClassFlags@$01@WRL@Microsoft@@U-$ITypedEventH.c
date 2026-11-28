/*
 * XREFs of ??_G?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVPopupClient@Popups@Shell@Internal@Windows@@PEAVPopupClientPropertyChangedEventArgs@2345@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_69c673f3539e8ca6fa0ebd32691871af_@@$0?0PEAUIPopupClient@Popups@Shell@Internal@Windows@@PEAUIPopupClientPropertyChangedEventArgs@6789@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVPopupClient@Popups@Shell@Internal@Windows@@PEAUIPopupClient@2345@@Internal@Foundation@Windows@@U?$AggregateType@PEAVPopupClientPropertyChangedEventArgs@Popups@Shell@Internal@Windows@@PEAUIPopupClientPropertyChangedEventArgs@2345@@234@@Foundation@Windows@@EAAJPEAUIPopupClient@Popups@Shell@Internal@3@PEAUIPopupClientPropertyChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180061770
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18002C6B0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x180096870 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::IPopupClient *>,Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *>>::*)(Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>,Microsoft::WRL::FtmBase>,_lambda_69c673f3539e8ca6fa0ebd32691871af_,-1,Windows::Internal::Shell::Popups::IPopupClient *,Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(a1 + 18);
  a1[15] = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)(a1 + 2));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
