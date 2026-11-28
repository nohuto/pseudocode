/*
 * XREFs of ?IsFolderInRestrictedNamespace@CBrokeredLauncher@@CA_NPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18015CA30
 * Callers:
 *     _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C (_lambda_199f227b294e284310c9e02ecc98f859_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CBrokeredLauncher::IsFolderInRestrictedNamespace(Windows::Storage::IStorageFolder *folder)
{
  bool v2; // di
  HSTRING__ *hstr; // rbx
  bool v4; // al
  Windows::Internal::StorageItemRestrictionFlags flags; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IFileExplorerHelpersStatics> fileExplorerHelpersStatics; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> storageItem; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+40h] [rbp-30h] BYREF

  v9 = -2LL;
  v2 = 1;
  storageItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&storageItem);
  if ( folder->QueryInterface(folder, &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30, (void **)&storageItem) >= 0 )
  {
    fileExplorerHelpersStatics.ptr_ = 0LL;
    v10.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v10,
      RuntimeClass_Windows_Internal_FileExplorerHelpers,
      0x25u,
      0x24u);
    hstr = v10.hstr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileExplorerHelpersStatics);
    v4 = (int)RoGetActivationFactory(hstr, &GUID_010b8729_25db_421d_ac8c_4d320dce3c11, &fileExplorerHelpersStatics) >= 0;
    v10.hstr_ = 0LL;
    if ( v4 )
    {
      flags = StorageItemRestrictionFlags_None;
      if ( fileExplorerHelpersStatics.ptr_->GetStorageItemRestrictionFlags(
             fileExplorerHelpersStatics.ptr_,
             storageItem.ptr_,
             &flags) >= 0 )
        v2 = flags != StorageItemRestrictionFlags_None;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&fileExplorerHelpersStatics);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&storageItem);
  return v2;
}
