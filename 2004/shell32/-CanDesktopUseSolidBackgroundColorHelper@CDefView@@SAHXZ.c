/*
 * XREFs of ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801E4548
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180036E0C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800862D4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18009EF5C (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CDefView::CanDesktopUseSolidBackgroundColorHelper(void)
{
  void *v0; // rbx
  unsigned int v1; // edi
  HKEY hkey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcbData[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v5[2]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD pvData[128]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v7[264]; // [rsp+158h] [rbp+50h] BYREF

  pcbData[1] = 0;
  v0 = 0LL;
  v5[0] = 0LL;
  pvData[0] = 0;
  v1 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hkey) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v5,
      0LL);
    SHRegAllocData(hkey, 0LL, L"Wallpaper", 2u, v5);
    pcbData[0] = 256;
    SHQueryValueExW(hkey, L"Pattern", 0LL, 0LL, pvData, pcbData);
    pcbData[0] = 4;
    SHQueryValueExW(hkey, L"PaintDesktopVersion", 0LL, 0LL, &pcbData[1], pcbData);
    RegCloseKey(hkey);
    v0 = v5[0];
    if ( v5[0] )
    {
      if ( *(_WORD *)v5[0] && *(_WORD *)v5[0] != 40 )
        goto LABEL_8;
    }
  }
  if ( ReadPolicyForWallpaper(v7) || pvData[0] && pvData[0] != 40 )
LABEL_8:
    v1 = 0;
  if ( v0 )
    CoTaskMemFree(v0);
  return v1;
}
