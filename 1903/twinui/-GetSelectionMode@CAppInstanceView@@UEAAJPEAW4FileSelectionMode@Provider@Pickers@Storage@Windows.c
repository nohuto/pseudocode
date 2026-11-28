/*
 * XREFs of ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x1803177A0
 * Callers:
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18031F4D8 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetSelectionMode(
        CAppInstanceView *this,
        Windows::Storage::Pickers::Provider::FileSelectionMode *pSelectionMode)
{
  HRESULT Service; // ebx
  PICKER_SELECTION_MODE_FLAGS pickerModeFlags; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFilePickerInternal> spPicker; // [rsp+48h] [rbp+10h] BYREF

  *pSelectionMode = FileSelectionMode_Single;
  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  Service = IUnknown_QueryService(
              (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              (void **)&spPicker.ptr_);
  if ( Service >= 0 )
  {
    Service = spPicker.ptr_->GetSelectionMode(spPicker.ptr_, &pickerModeFlags);
    if ( Service >= 0 )
    {
      if ( (pickerModeFlags & 1) != 0 )
      {
        *pSelectionMode = FileSelectionMode_Single;
      }
      else if ( (pickerModeFlags & 2) != 0 )
      {
        *pSelectionMode = FileSelectionMode_Multiple;
      }
      else
      {
        Service = -2147418113;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  return (unsigned int)Service;
}
