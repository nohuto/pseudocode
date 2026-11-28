/*
 * XREFs of ?GetUIStatus@CAppInstanceView@@UEAAJPEAW4UIStatus@Provider@Storage@Windows@@@Z @ 0x180317BD0
 * Callers:
 *     ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x18031A1A0 (-OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetUIStatus(CAppInstanceView *this, Windows::Storage::Provider::UIStatus *pValue)
{
  HRESULT Service; // ebx
  UISTATUS uiStatus; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFilePickerInternal> spPicker; // [rsp+50h] [rbp+18h] BYREF

  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  Service = IUnknown_QueryService(
              (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              (void **)&spPicker.ptr_);
  if ( Service >= 0 )
  {
    Service = spPicker.ptr_->GetUIStatus(spPicker.ptr_, &uiStatus);
    if ( Service >= 0 )
    {
      if ( uiStatus )
      {
        switch ( uiStatus )
        {
          case UISTATUS_HIDDEN:
            *pValue = UIStatus_Hidden;
            break;
          case UISTATUS_VISIBLE:
            *pValue = UIStatus_Visible;
            break;
          case UISTATUS_COMPLETE:
            *pValue = UIStatus_Complete;
            break;
          default:
            Service = -2147418113;
            break;
        }
      }
      else
      {
        *pValue = UIStatus_Unavailable;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  return (unsigned int)Service;
}
