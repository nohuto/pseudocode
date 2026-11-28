/*
 * XREFs of ?GetViewMode@CAppInstanceView@@UEAAJPEAW4PickerViewMode@Pickers@Storage@Windows@@@Z @ 0x180317E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetViewMode(CAppInstanceView *this, PICKER_MODE *pValue)
{
  HRESULT Service; // ebx
  PICKER_MODE pm; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IPickerInternal> spPicker; // [rsp+50h] [rbp+18h] BYREF

  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  Service = IUnknown_QueryService(
              (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              (void **)&spPicker.ptr_);
  if ( Service >= 0 )
  {
    Service = spPicker.ptr_->get_PickerMode(spPicker.ptr_, &pm);
    if ( Service >= 0 )
      *pValue = pm;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  return (unsigned int)Service;
}
