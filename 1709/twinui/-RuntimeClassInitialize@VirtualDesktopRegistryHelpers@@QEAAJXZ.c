/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ @ 0x18006ABA8
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopRegistryHelpers@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopRegistryHelpers@@@Z @ 0x18006A050 (--$MakeAndInitialize@VVirtualDesktopRegistryHelpers@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVVir.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180445A44 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall VirtualDesktopRegistryHelpers::RuntimeClassInitialize(VirtualDesktopRegistryHelpers *this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > *phkResult; // rbx
  LSTATUS Key; // eax
  HRESULT v4; // eax
  LSTATUS v5; // eax
  void *retaddr; // [rsp+68h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > sessionKey; // [rsp+70h] [rbp+8h] BYREF

  phkResult = &this->m_persistentKey;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &this->m_persistentKey,
    0LL);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VirtualDesktops",
          0,
          0LL,
          0,
          3u,
          0LL,
          &phkResult->m_ptr,
          0LL);
  if ( Key )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0xA3u,
             "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
             Key);
  sessionKey.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &sessionKey,
    0LL);
  v4 = SHCreateSessionKey(4LL, &sessionKey);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xA6u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
      v4);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &this->m_sessionKey,
      0LL);
    v5 = RegCreateKeyExW(sessionKey.m_ptr, L"VirtualDesktops", 0, 0LL, 1u, 3u, 0LL, &this->m_sessionKey.m_ptr, 0LL);
    if ( v5 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        0xA8u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
        v5);
  }
  if ( sessionKey.m_ptr )
    RegCloseKey(sessionKey.m_ptr);
  return 0;
}
