/*
 * XREFs of ?CreateStorageItemVectorViewFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGPEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180423248
 * Callers:
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x180423390 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateStorageItemVectorFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGKPEAPEAU?$IVector@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180423040 (-CreateStorageItemVectorFromShellItemArray@@YAJPEAUIShellItemArray@@PEBGKPEAPEAU-$IVector@PEAUIS.c)
 */

__int64 __fastcall CreateStorageItemVectorViewFromShellItemArray(
        IShellItemArray *pShellItemArray,
        const wchar_t *pszPackageFamilyName,
        Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> **ppStorageItemVectorView)
{
  unsigned int v6; // r8d
  int StorageItemVectorFromShellItemArray; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> > spStorageItemVector; // [rsp+40h] [rbp+18h] BYREF

  *ppStorageItemVectorView = 0LL;
  spStorageItemVector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItemVector);
  StorageItemVectorFromShellItemArray = CreateStorageItemVectorFromShellItemArray(
                                          pShellItemArray,
                                          pszPackageFamilyName,
                                          v6,
                                          &spStorageItemVector.ptr_);
  if ( StorageItemVectorFromShellItemArray >= 0 )
    StorageItemVectorFromShellItemArray = spStorageItemVector.ptr_->GetView(
                                            spStorageItemVector.ptr_,
                                            ppStorageItemVectorView);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItemVector);
  return (unsigned int)StorageItemVectorFromShellItemArray;
}
