/*
 * XREFs of ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x18031EF4C
 * Callers:
 *     ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x1803152F0 (-DestroyViewWindow@CAppInstanceView@@UEAAJXZ.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x18031A1A0 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 *     ?OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ @ 0x18031A610 (-OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAppInstanceView::_OnApplicationActivationComplete(
        CAppInstanceView *this,
        SAVEBAR_FOCUS_DEFERRAL_DISPOSITION disposition,
        IPickerInternal *pPicker)
{
  char *obj; // rcx
  Microsoft::WRL::ComPtr<IPickerInternal> spPicker; // [rsp+40h] [rbp+8h] BYREF

  spPicker.ptr_ = pPicker;
  if ( pPicker )
  {
    pPicker->AddRef(pPicker);
    pPicker = spPicker.ptr_;
  }
  if ( !pPicker )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &IID_IPickerInternal,
           &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           (void **)&spPicker.ptr_) < 0 )
      goto LABEL_7;
    pPicker = spPicker.ptr_;
  }
  pPicker->EndDeferSaveBarFocus(pPicker, disposition);
LABEL_7:
  obj = (char *)this->_shEvtActivationComplete._obj;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(obj);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
}
