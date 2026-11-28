/*
 * XREFs of ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x1803972A0
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x180397B24 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetStorageItemTypeAt(
        Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *pStorageItems,
        unsigned int idx,
        wchar_t **ppszType)
{
  int Lpcwstr; // ebx
  unsigned int v7; // edx
  void *v8; // rcx
  unsigned __int64 v9; // r9
  unsigned __int64 v11; // [rsp+20h] [rbp-40h]
  wchar_t *ppsz; // [rsp+30h] [rbp-30h] BYREF
  Windows::Internal::String v13; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile> spStorageFile; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem> spStorageItem; // [rsp+A0h] [rbp+40h] BYREF
  Windows::Internal::String strFileType; // [rsp+A8h] [rbp+48h] BYREF

  *ppszType = 0LL;
  spStorageItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItem);
  Lpcwstr = pStorageItems->GetAt(pStorageItems, idx, (Windows::Storage::IStorageItem **)&spStorageItem);
  if ( Lpcwstr >= 0 )
  {
    spStorageFile.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageFile);
    Lpcwstr = spStorageItem.ptr_->QueryInterface(
                spStorageItem.ptr_,
                &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea,
                (void **)&spStorageFile);
    if ( Lpcwstr >= 0 )
    {
      strFileType._hstring = 0LL;
      Lpcwstr = spStorageFile.ptr_->get_FileType(spStorageFile.ptr_, (HSTRING__ **)&strFileType);
      if ( Lpcwstr >= 0 )
      {
        v13._hstring = strFileType._hstring;
        *ppszType = 0LL;
        Lpcwstr = Windows::Internal::String::GetLpcwstr(&v13, (const wchar_t **)&ppsz);
        if ( Lpcwstr >= 0 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( ppsz[v9] );
          Lpcwstr = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, ppsz, v9, v11, ppszType);
        }
      }
      if ( strFileType._hstring )
        WindowsDeleteString(strFileType._hstring);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageFile);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spStorageItem);
  return (unsigned int)Lpcwstr;
}
