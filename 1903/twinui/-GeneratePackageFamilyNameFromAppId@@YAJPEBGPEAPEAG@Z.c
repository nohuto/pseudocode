/*
 * XREFs of ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18038BF6C
 * Callers:
 *     ?GenerateAppLinkFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180387AA0 (-GenerateAppLinkFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GeneratePackageFamilyNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180387D60 (-GeneratePackageFamilyNameFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GeneratePackageFamilyNameFromAppId(const wchar_t *pszAppId, wchar_t **ppszAppPackageFamilyName)
{
  HRESULT v4; // ebx
  Microsoft::WRL::ComPtr<IShellItem2> spsiApp; // [rsp+48h] [rbp+10h] BYREF

  *ppszAppPackageFamilyName = 0LL;
  spsiApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppId,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)&spsiApp.ptr_);
  if ( v4 >= 0 )
    v4 = spsiApp.ptr_->GetString(spsiApp.ptr_, &PKEY_AppUserModel_PackageFamilyName, ppszAppPackageFamilyName);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
  return (unsigned int)v4;
}
