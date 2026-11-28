/*
 * XREFs of ?GetUpdateTarget@CAppInstanceView@@UEAAJPEAW4CachedFileTarget@Provider@Storage@Windows@@@Z @ 0x180317CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetUpdateTarget(
        CAppInstanceView *this,
        Windows::Storage::Provider::CachedFileTarget *pTarget)
{
  HRESULT Service; // ebx
  CACHED_FILE_UPDATE_MODE pickerMode; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFilePickerInternal> spPicker; // [rsp+48h] [rbp+10h] BYREF

  *pTarget = CachedFileTarget_Local;
  spPicker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  Service = IUnknown_QueryService(
              (IUnknown *)this[-1]._htCallbacks._htBase._pfnCalculateHashKey,
              &IID_IFilePickerInternal,
              &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
              (void **)&spPicker.ptr_);
  if ( Service >= 0 )
  {
    Service = spPicker.ptr_->GetCachedFileUpdateMode(spPicker.ptr_, &pickerMode);
    if ( Service >= 0 )
    {
      if ( pickerMode )
      {
        if ( pickerMode == CACHED_FILE_UPDATE_MODE_REMOTE )
          *pTarget = CachedFileTarget_Remote;
        else
          Service = -2147418113;
      }
      else
      {
        *pTarget = CachedFileTarget_Local;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPicker);
  return (unsigned int)Service;
}
