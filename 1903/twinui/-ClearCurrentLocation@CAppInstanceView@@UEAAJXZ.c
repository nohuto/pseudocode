/*
 * XREFs of ?ClearCurrentLocation@CAppInstanceView@@UEAAJXZ @ 0x1803146D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::ClearCurrentLocation(CAppInstanceView *this)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IFilePickerInternal> spPicker; // [rsp+40h] [rbp+8h] BYREF

  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  Service = IUnknown_QueryService(
              (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              (void **)&spPicker.ptr_);
  if ( Service >= 0 )
    Service = spPicker.ptr_->ClearCurrentLocation(spPicker.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  return (unsigned int)Service;
}
