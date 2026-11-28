/*
 * XREFs of ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18038AB2C
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x180388A70 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18038B67C (WPP_SF_qd.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
        CDataTransferBrokerCallbacks *this,
        IHostedApplicationFrameWindow *pTargetFrameWindow,
        IPopupWindow *pPopupWindow)
{
  Microsoft::WRL::WeakRef *v6; // rax
  int _a2; // ebx
  Microsoft::WRL::ComPtr<IDuiElementProvider> spElementProvider; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::WeakRef wpThis; // [rsp+38h] [rbp-18h] BYREF
  DirectUI::Element *pElement; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> spBridge; // [rsp+88h] [rbp+38h] BYREF

  wpThis.ptr_ = 0LL;
  spBridge.ptr_ = (IHostedApplicationBridgeWindow *)&wpThis;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&spBridge);
  _a2 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(this, v6);
  if ( _a2 >= 0 )
  {
    spBridge.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBridge);
    _a2 = pTargetFrameWindow->QueryInterface(
            pTargetFrameWindow,
            &GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed,
            (void **)&spBridge);
    if ( _a2 >= 0 )
    {
      _a2 = spBridge.ptr_->SetEventSink(spBridge.ptr_, wpThis.ptr_);
      if ( _a2 >= 0 )
      {
        spElementProvider.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElementProvider);
        _a2 = pTargetFrameWindow->QueryInterface(
                pTargetFrameWindow,
                &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
                (void **)&spElementProvider);
        if ( _a2 >= 0 )
        {
          pElement = 0LL;
          _a2 = spElementProvider.ptr_->GetElement(spElementProvider.ptr_, &pElement);
          if ( _a2 >= 0 )
          {
            _a2 = pPopupWindow->SetDUIContent(pPopupWindow, pElement);
            if ( _a2 >= 0 )
            {
              IUnknown_SetSite(spBridge.ptr_, pPopupWindow);
              spBridge.ptr_->ShowApplication(spBridge.ptr_, ATT_FADE, 0LL);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spElementProvider);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBridge);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, WPP_30fa89811ef03a035e04d37c30c73b53_Traceguids, this, _a2);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpThis);
  return (unsigned int)_a2;
}
