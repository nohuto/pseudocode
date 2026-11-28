/*
 * XREFs of ?_CreateNewStreamItem@CFilePickerController@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x180384728
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x18037A8CC (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::_CreateNewStreamItem(
        CFilePickerController *this,
        IShellItem *pCurrentLocation,
        const wchar_t *pFileName)
{
  int v5; // ebx
  IStorage *ptr; // rbx
  Microsoft::WRL::ComPtr<IStorage> spstgParent; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IStream> spstmSaveResult; // [rsp+68h] [rbp+10h] BYREF

  spstgParent.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spstgParent);
  v5 = pCurrentLocation->BindToHandler(
         pCurrentLocation,
         0LL,
         &BHID_Storage,
         &GUID_0000000b_0000_0000_c000_000000000046,
         (void **)&spstgParent);
  if ( v5 >= 0 )
  {
    spstmSaveResult.ptr_ = 0LL;
    ptr = spstgParent.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spstmSaveResult);
    v5 = ((__int64 (__fastcall *)(IStorage *, const wchar_t *, __int64))ptr->CreateStream)(ptr, pFileName, 18LL);
    if ( v5 >= 0 )
      v5 = spstgParent.ptr_->Commit(spstgParent.ptr_, 0);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spstmSaveResult);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spstgParent);
  return (unsigned int)v5;
}
