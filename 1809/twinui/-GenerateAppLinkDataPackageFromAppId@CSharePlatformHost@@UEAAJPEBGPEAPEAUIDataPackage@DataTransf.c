/*
 * XREFs of ?GenerateAppLinkDataPackageFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180367150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18036836C (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLinkDataPackageFromAppId(
        CSharePlatformHost *this,
        const WCHAR *a2,
        struct Windows::ApplicationModel::DataTransfer::IDataPackage **a3)
{
  HRESULT TileShareDataPackage; // ebx
  struct IShellItem *ppv; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  TileShareDataPackage = SHCreateItemInKnownFolder(
                           &FOLDERID_AppsFolder,
                           0x4000u,
                           a2,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&ppv);
  if ( TileShareDataPackage >= 0 )
    TileShareDataPackage = MakeTileShareDataPackage(ppv, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)TileShareDataPackage;
}
