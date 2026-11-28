/*
 * XREFs of ?MsAppxUriToFilePath@MRTUtils@@YAJPEBGPEAUIResourceMap@@PEAUPACKAGE_INFO@@PEAPEAG@Z @ 0x18045329C
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x18045336C (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z @ 0x180452C98 (-ConvertFileIUriToFilePath@TileUtils@@YAJPEAUIUri@@PEAPEAG@Z.c)
 */

__int64 __fastcall MRTUtils::MsAppxUriToFilePath(
        const wchar_t *pszMsAppxUri,
        IResourceMap *pResourceMap,
        PACKAGE_INFO *pPackageInfo,
        wchar_t **ppszFilePath)
{
  int Uri; // ebx
  Microsoft::WRL::ComPtr<IUri> spUriProcessed; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IUri> spUriUnprocessed; // [rsp+38h] [rbp-10h] BYREF

  spUriUnprocessed.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUriUnprocessed);
  Uri = CreateUri(pszMsAppxUri, 0x4000u, 0LL, &spUriUnprocessed.ptr_);
  if ( Uri >= 0 )
  {
    spUriProcessed.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUriProcessed);
    Uri = AppXIUriToFileIUri(spUriUnprocessed.ptr_, pResourceMap, pPackageInfo, 1LL, &spUriProcessed);
    if ( Uri >= 0 )
      Uri = TileUtils::ConvertFileIUriToFilePath(spUriProcessed.ptr_, ppszFilePath);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUriProcessed);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUriUnprocessed);
  return (unsigned int)Uri;
}
