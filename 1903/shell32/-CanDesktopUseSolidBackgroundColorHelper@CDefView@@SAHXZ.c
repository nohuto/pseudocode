/*
 * XREFs of ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801C26FC
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18007BE1C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180035B90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18008F9F8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800B7A50 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_27262876@@@wil@@SA_NXZ @ 0x180113AAC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_2726.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x180198F68 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 CDefView::CanDesktopUseSolidBackgroundColorHelper(void)
{
  int v0; // edi
  _WORD *v1; // rbx
  unsigned int v2; // esi
  __int64 v3; // rcx
  bool v4; // al
  char v5; // dl
  HKEY hkey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcbData[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+50h] [rbp-B8h] BYREF
  _WORD pvData[128]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v12[264]; // [rsp+158h] [rbp+50h] BYREF

  v0 = 0;
  v1 = 0LL;
  v10 = 0;
  v9 = 0LL;
  pvData[0] = 0;
  v2 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hkey) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v9,
      0LL);
    SHRegAllocData(hkey, 0LL, L"Wallpaper", 2u, &v9);
    pcbData[0] = 256;
    SHQueryValueExW(hkey, L"Pattern", 0LL, 0LL, pvData, pcbData);
    pcbData[0] = 4;
    SHQueryValueExW(hkey, L"PaintDesktopVersion", 0LL, 0LL, &v10, pcbData);
    RegCloseKey(hkey);
    v1 = v9;
  }
  wil::Feature<__WilFeatureTraits_Feature_Servicing_WallpaperGPOSolidColor_27262876>::__private_IsEnabled(v3);
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator bool(&v9);
  if ( !v5 )
  {
    if ( (!v4 || !*v1 || *v1 == 40) && (!pvData[0] || pvData[0] == 40) )
      v0 = 1;
    goto LABEL_17;
  }
  if ( v4 && *v1 && *v1 != 40 || ReadPolicyForWallpaper(v12) || pvData[0] && pvData[0] != 40 )
LABEL_17:
    v2 = v0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v9);
  return v2;
}
