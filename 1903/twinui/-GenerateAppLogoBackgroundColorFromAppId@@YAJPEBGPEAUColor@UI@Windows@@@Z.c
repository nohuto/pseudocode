/*
 * XREFs of ?GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z @ 0x18038BC2C
 * Callers:
 *     ?GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UEAAJPEBGPEAUColor@UI@Windows@@@Z @ 0x180387B60 (-GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UEAAJPEBGPEAUColor@UI@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GenerateAppLogoBackgroundColorFromAppId(const wchar_t *pszAppId, Windows::UI::Color *pLogoColor)
{
  HRESULT v4; // ebx
  unsigned int v5; // ecx
  unsigned int logoColor; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiApp; // [rsp+58h] [rbp+20h] BYREF

  spsiApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppId,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)&spsiApp.ptr_);
  if ( v4 >= 0 )
  {
    logoColor = 0;
    v4 = spsiApp.ptr_->GetUInt32(spsiApp.ptr_, &PKEY_Tile_Background, &logoColor);
    if ( v4 >= 0 )
    {
      v5 = logoColor;
      pLogoColor->A = HIBYTE(logoColor);
      pLogoColor->R = v5;
      pLogoColor->B = BYTE2(v5);
      pLogoColor->G = BYTE1(v5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiApp);
  return (unsigned int)v4;
}
