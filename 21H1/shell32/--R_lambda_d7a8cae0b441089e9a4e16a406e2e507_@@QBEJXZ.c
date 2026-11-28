/*
 * XREFs of ??R_lambda_d7a8cae0b441089e9a4e16a406e2e507_@@QBEJXZ @ 0x699A5B67
 * Callers:
 *     ?SetBanner@StorageProviderBanners@@UAGJPBG00@Z @ 0x69D065A0 (-SetBanner@StorageProviderBanners@@UAGJPBG00@Z.c)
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

int __thiscall _lambda_d7a8cae0b441089e9a4e16a406e2e507_::operator()(_DWORD **this)
{
  void *v2; // eax
  int v3; // esi
  void *Key; // eax
  _WORD *v5; // ecx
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
                 (int)L"%s\\%s\\%s",
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
                 **this,
                 *this[1]);
  v3 = (int)v2;
  if ( (int)v2 >= 0 )
  {
    phkResult[0] = 0;
    LOBYTE(v13) = 2;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0);
    Key = (void *)RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0, 0, 0x20006u, 0, phkResult, 0);
    if ( Key )
      goto LABEL_7;
    v5 = (_WORD *)*this[2];
    while ( *v5++ )
      ;
    Key = (void *)RegSetValueExW(
                    phkResult[0],
                    L"contentId",
                    0,
                    1u,
                    (const BYTE *)*this[2],
                    2 * (((int)v5 - *this[2] - 2) >> 1) + 2);
    if ( Key )
LABEL_7:
      v3 = wil::details::in1diag3::Return_Win32(
             (wil::details::in1diag3 *)"shell\\shell32\\banners\\storageproviderbanners.cpp",
             Key,
             v8,
             v9,
             v10);
    else
      v3 = 0;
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
