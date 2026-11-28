/*
 * XREFs of ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x180352F90
 * Callers:
 *     ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x180349CC0 (-DestroyViewWindow@CAppInstanceView@@UEAAJXZ.c)
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x18034E6F0 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 *     ?OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ @ 0x18034EB60 (-OnSplashScreenDismissed@CAppInstanceView@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAppInstanceView::_OnApplicationActivationComplete(
        CAppInstanceView *this,
        unsigned int disposition,
        IPickerInternal *pPicker)
{
  IPickerInternal *ptr; // rcx
  char *obj; // rcx
  Microsoft::WRL::ComPtr<IPickerInternal> spPicker; // [rsp+40h] [rbp+8h] BYREF

  spPicker.ptr_ = pPicker;
  if ( pPicker )
    pPicker->AddRef(pPicker);
  ptr = spPicker.ptr_;
  if ( !spPicker.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &IID_IPickerInternal,
           &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           (void **)&spPicker.ptr_) < 0 )
      goto LABEL_7;
    ptr = spPicker.ptr_;
  }
  ptr->EndDeferSaveBarFocus(ptr, (SAVEBAR_FOCUS_DEFERRAL_DISPOSITION)disposition);
LABEL_7:
  obj = (char *)this->_shEvtActivationComplete._obj;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    SetEvent(obj);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPicker);
}
