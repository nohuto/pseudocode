/*
 * XREFs of ?OpenSessionIdStoreKeyForPayloadType@SessionIdStore@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@W4PayloadType@@K@Z @ 0x18022A6D8
 * Callers:
 *     ?StoreSessionId@SessionIdStore@@QEBAXW4PayloadType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x18022B518 (-StoreSessionId@SessionIdStore@@QEBAXW4PayloadType@@AEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800A9EAC (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800FAA14 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18016BD1C (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=2
PHKEY __fastcall SessionIdStore::OpenSessionIdStoreKeyForPayloadType(PHKEY phkResult)
{
  const WCHAR *v2; // rdx
  unsigned __int32 Key; // eax
  LPCWSTR lpSubKey[4]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  SessionIdStore::GetSubkeyForPayloadType(lpSubKey);
  *phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    phkResult,
    0LL);
  v2 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] >= (LPCWSTR)8 )
    v2 = lpSubKey[0];
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, v2, 0, 0LL, 1u, 0x106u, 0LL, phkResult, 0LL);
  if ( Key )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      48LL,
      (__int64)"internal\\shell\\inc\\sessionidstore.h",
      (const char *)Key);
    __debugbreak();
  }
  std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
  return phkResult;
}
