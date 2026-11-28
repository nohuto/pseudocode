/*
 * XREFs of ??R_lambda_c2e87b265a3e714d1f03bcf50418b0d2_@@QBEJXZ @ 0x699A5A73
 * Callers:
 *     ?ClearBanner@StorageProviderBanners@@UAGJPBG0@Z @ 0x69D06410 (-ClearBanner@StorageProviderBanners@@UAGJPBG0@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x698DBD34 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x6992390E (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

void *__thiscall _lambda_c2e87b265a3e714d1f03bcf50418b0d2_::operator()(LPCWSTR **this)
{
  void *v2; // eax
  void *v3; // esi
  void *Key; // eax
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int v8; // [esp+0h] [ebp-30h]
  const char *v9; // [esp+4h] [ebp-2Ch]
  unsigned int v10; // [esp+8h] [ebp-28h]
  LPCWSTR lpSubKey[3]; // [esp+10h] [ebp-20h] BYREF
  HKEY phkResult[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  memset(lpSubKey, 0, sizeof(lpSubKey));
  v13 = 0;
  v2 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                 (int)lpSubKey,
                 (int)L"%s\\%s",
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
                 **this);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    phkResult[0] = 0;
    LOBYTE(v13) = 2;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0);
    Key = (void *)RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0, 0, 0x20006u, 0, phkResult, 0);
    if ( Key )
    {
      v3 = (void *)wil::details::in1diag3::Return_Win32(
                     (wil::details::in1diag3 *)"shell\\shell32\\banners\\storageproviderbanners.cpp",
                     Key,
                     v8,
                     v9,
                     v10);
    }
    else
    {
      v5 = RegDeleteKeyW(phkResult[0], *this[1]);
      v3 = (void *)v5;
      v6 = v5 < 0;
      if ( v5 > 0 )
      {
        v3 = (void *)((unsigned __int16)v5 | 0x80070000);
        v6 = 1;
      }
      if ( !v6 || v3 == (void *)-2147024894 )
        v3 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\banners\\storageproviderbanners.cpp",
          v3,
          v8,
          v9,
          v10);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)phkResult);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\banners\\storageproviderbanners.cpp",
      v2,
      v8,
      v9,
      v10);
  }
  v13 = 5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpSubKey);
  return v3;
}
