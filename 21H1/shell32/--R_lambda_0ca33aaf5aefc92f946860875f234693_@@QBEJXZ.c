/*
 * XREFs of ??R_lambda_0ca33aaf5aefc92f946860875f234693_@@QBEJXZ @ 0x699A5903
 * Callers:
 *     ?ClearAllBanners@StorageProviderBanners@@UAGJPBG@Z @ 0x69D06390 (-ClearAllBanners@StorageProviderBanners@@UAGJPBG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x6992390E (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

void *__thiscall _lambda_0ca33aaf5aefc92f946860875f234693_::operator()(LPCWSTR **this)
{
  void *Key; // eax
  void *v3; // esi
  LSTATUS v4; // eax
  bool v5; // sf
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  unsigned int v9; // [esp+8h] [ebp-1Ch]
  HKEY phkResult[5]; // [esp+10h] [ebp-14h] BYREF

  phkResult[0] = 0;
  phkResult[4] = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    phkResult,
    0);
  Key = (void *)RegCreateKeyExW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
                  0,
                  0,
                  0,
                  0x20006u,
                  0,
                  phkResult,
                  0);
  if ( Key )
  {
    v3 = (void *)wil::details::in1diag3::Return_Win32(
                   (wil::details::in1diag3 *)"shell\\shell32\\banners\\storageproviderbanners.cpp",
                   Key,
                   v7,
                   v8,
                   v9);
  }
  else
  {
    v4 = RegDeleteTreeW(phkResult[0], **this);
    v3 = (void *)v4;
    v5 = v4 < 0;
    if ( v4 > 0 )
    {
      v3 = (void *)((unsigned __int16)v4 | 0x80070000);
      v5 = 1;
    }
    if ( !v5 || v3 == (void *)-2147024894 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\banners\\storageproviderbanners.cpp",
        v3,
        v7,
        v8,
        v9);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)phkResult);
  return v3;
}
