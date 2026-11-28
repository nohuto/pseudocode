/*
 * XREFs of ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18031D0E0
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180313DB0 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 *     ?GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z @ 0x180315A70 (-GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IPropertyStore_GetString @ 0x18000F3DC (IPropertyStore_GetString.c)
 *     ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x18031D218 (-_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetAppID(struct IShellFolder *a1, PWSTR *a2)
{
  int FastPropertyStore; // ebx
  struct IPropertyStore *v6; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  FastPropertyStore = _GetFastPropertyStore(a1, &v6);
  if ( FastPropertyStore >= 0 )
    FastPropertyStore = IPropertyStore_GetString((__int64)v6, (__int64)&PKEY_AppUserModel_ID, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)FastPropertyStore;
}
