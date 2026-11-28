/*
 * XREFs of ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1803528D8
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180347778 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::_CreateNewStreamItem(
        CFilePickerController *this,
        IShellItem *pCurrentLocation,
        const wchar_t *pFileName)
{
  int v5; // ebx
  IStream *ptr; // rcx
  Microsoft::WRL::ComPtr<IStorage> spstgParent; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IStream> spstmSaveResult; // [rsp+68h] [rbp+10h]

  spstgParent.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spstgParent);
  v5 = pCurrentLocation->BindToHandler(
         pCurrentLocation,
         0LL,
         &BHID_Storage,
         &GUID_0000000b_0000_0000_c000_000000000046,
         (void **)&spstgParent);
  if ( v5 >= 0 )
  {
    spstmSaveResult.ptr_ = 0LL;
    v5 = ((__int64 (__fastcall *)(IStorage *, const wchar_t *, __int64))spstgParent.ptr_->CreateStream)(
           spstgParent.ptr_,
           pFileName,
           18LL);
    if ( v5 >= 0 )
      v5 = spstgParent.ptr_->Commit(spstgParent.ptr_, 0);
    ptr = spstmSaveResult.ptr_;
    if ( spstmSaveResult.ptr_ )
    {
      spstmSaveResult.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spstgParent);
  return (unsigned int)v5;
}
