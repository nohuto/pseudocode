/*
 * XREFs of ?GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180387A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18038C6C4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLinkDataPackageFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        Windows::ApplicationModel::DataTransfer::IDataPackage **ppDataPackage)
{
  HRESULT TileShareDataPackage; // ebx
  Microsoft::WRL::ComPtr<IShellItem> spsiSourceApp; // [rsp+50h] [rbp+18h] BYREF

  *ppDataPackage = 0LL;
  spsiSourceApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiSourceApp);
  TileShareDataPackage = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           pszAppId,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&spsiSourceApp.ptr_);
  if ( TileShareDataPackage >= 0 )
    TileShareDataPackage = MakeTileShareDataPackage(spsiSourceApp.ptr_, ppDataPackage);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiSourceApp);
  return (unsigned int)TileShareDataPackage;
}
