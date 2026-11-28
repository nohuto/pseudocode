/*
 * XREFs of _lambda_abdc6a0c598af98d02f7b295971fa3ac_::operator() @ 0x18054EAF8
 * Callers:
 *     ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z @ 0x18054F440 (-SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18000F270 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802588C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall lambda_abdc6a0c598af98d02f7b295971fa3ac_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r9
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // rdx
  const BYTE *v8; // rcx
  __int64 v9; // rax
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v1 = *(_QWORD **)(a1 + 8);
  v2 = *(_QWORD **)a1;
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         (__int64)L"%s\\%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         *v2,
         *v1);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\shell32\\banners\\storageproviderbanners.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_13;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v6 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( v6 )
  {
    v7 = 35LL;
LABEL_9:
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v7,
           (__int64)"shell\\shell32\\banners\\storageproviderbanners.cpp",
           (const char *)v6);
    goto LABEL_11;
  }
  v8 = **(const BYTE ***)(a1 + 16);
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)&v8[2 * v9] );
  v6 = RegSetValueExW(hKey, L"contentId", 0, 1u, v8, 2 * v9 + 2);
  if ( v6 )
  {
    v7 = 38LL;
    goto LABEL_9;
  }
  v5 = 0;
LABEL_11:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
  return v5;
}
