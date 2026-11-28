/*
 * XREFs of ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z @ 0x1802F6B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IPropertyStore_GetString @ 0x180017738 (IPropertyStore_GetString.c)
 *     ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x1802FDCFC (-_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::GetPackageFullNameAndAppUserModelId(
        struct IShellFolder **this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int FastPropertyStore; // ebx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rax
  LPVOID v10; // [rsp+50h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+28h] BYREF
  struct IPropertyStore *v12; // [rsp+60h] [rbp+30h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  FastPropertyStore = _GetFastPropertyStore(this[19], &v12);
  if ( FastPropertyStore >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    FastPropertyStore = IPropertyStore_GetString((__int64)v12, (__int64)&PKEY_AppUserModel_ID, (PWSTR *)&pv);
    if ( FastPropertyStore >= 0 )
    {
      v10 = 0LL;
      CoTaskMemFree(0LL);
      FastPropertyStore = IPropertyStore_GetString(
                            (__int64)v12,
                            (__int64)&PKEY_AppUserModel_PackageFullName,
                            (PWSTR *)&v10);
      if ( FastPropertyStore >= 0 )
      {
        v7 = (unsigned __int16 *)v10;
        v10 = 0LL;
        *a2 = v7;
        v8 = (unsigned __int16 *)pv;
        pv = 0LL;
        *a3 = v8;
      }
      CoTaskMemFree(v10);
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)FastPropertyStore;
}
