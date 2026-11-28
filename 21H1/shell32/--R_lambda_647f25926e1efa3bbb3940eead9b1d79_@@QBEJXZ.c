/*
 * XREFs of ??R_lambda_647f25926e1efa3bbb3940eead9b1d79_@@QBEJXZ @ 0x699858EE
 * Callers:
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ @ 0x69985D45 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699238BF (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x6992390E (-reset@-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YGJPAPBG@Z @ 0x699863CB (-GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YGJPAPBG@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

int __thiscall _lambda_647f25926e1efa3bbb3940eead9b1d79_::operator()(bool **this)
{
  void *SyncRootManagerRegistryLocation; // eax
  int v3; // esi
  void *v4; // eax
  int v5; // eax
  void *v6; // eax
  Windows::Internal::SyncRootHelpers *v8; // [esp+0h] [ebp-30h]
  unsigned int v9; // [esp+0h] [ebp-30h]
  const unsigned __int16 **v10; // [esp+4h] [ebp-2Ch]
  const char *v11; // [esp+4h] [ebp-2Ch]
  unsigned int v12; // [esp+8h] [ebp-28h]
  const WCHAR *lpSubKey; // [esp+14h] [ebp-1Ch]
  DWORD cSubKeys; // [esp+18h] [ebp-18h] BYREF
  HKEY phkResult[5]; // [esp+1Ch] [ebp-14h] BYREF

  SyncRootManagerRegistryLocation = (void *)Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
                                              v8,
                                              v10);
  v3 = (int)SyncRootManagerRegistryLocation;
  if ( (int)SyncRootManagerRegistryLocation >= 0 )
  {
    v3 = 0;
    phkResult[0] = 0;
    phkResult[4] = 0;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0);
    v4 = (void *)RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20119u, phkResult);
    if ( v4 )
    {
      v5 = wil::details::in1diag3::Return_Win32(
             (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
             v4,
             v9,
             v11,
             v12);
    }
    else
    {
      cSubKeys = 0;
      v6 = (void *)RegQueryInfoKeyW(phkResult[0], 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0);
      if ( !v6 )
      {
        **this = cSubKeys != 0;
        goto LABEL_9;
      }
      v5 = wil::details::in1diag3::Return_Win32(
             (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
             v6,
             v9,
             v11,
             v12);
    }
    v3 = v5;
LABEL_9:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((int *)phkResult);
    return v3;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
    SyncRootManagerRegistryLocation,
    v9,
    v11,
    v12);
  return v3;
}
