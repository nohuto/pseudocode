/*
 * XREFs of ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x180041C70
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x1800FA930 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180310CE8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     OOBE::Health::details::GetRedirectionKeyPath @ 0x18044AE84 (OOBE--Health--details--GetRedirectionKeyPath.c)
 */

void __fastcall OOBE::Health::details::OOBEHealthTracker::~OOBEHealthTracker(
        OOBE::Health::details::OOBEHealthTracker *this)
{
  int RedirectionKeyPath; // eax
  unsigned int v2; // eax
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-30h]
  unsigned int phkResulta; // [rsp+20h] [rbp-30h]
  unsigned int phkResultb; // [rsp+20h] [rbp-30h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( !*(&dword_1805FB078 + 1) || !dword_1805FB078 )
    goto LABEL_2;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  RedirectionKeyPath = OOBE::Health::details::GetRedirectionKeyPath(
                         L"OOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         &lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    if ( v2 )
    {
      v3 = 1075LL;
    }
    else
    {
      v2 = RegSetValueExW(hKey, L"Health", 0, 3u, &byte_1805FAFB0, 0xA8u);
      if ( !v2 )
        goto LABEL_13;
      v3 = 1078LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v3,
      (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v2,
      phkResult);
LABEL_13:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_15;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x430,
    (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
    (const char *)(unsigned int)RedirectionKeyPath);
LABEL_15:
  dword_1805FB078 = 0;
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
LABEL_2:
  if ( !*(&dword_1805FB078 + 3) || !*(&dword_1805FB078 + 2) )
    goto LABEL_3;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v4 = OOBE::Health::details::GetRedirectionKeyPath(
         L"OOBEHealth",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
         &hKey);
  if ( v4 >= 0 )
  {
    lpSubKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &lpSubKey,
      0LL);
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)hKey, 0, 0xF003Fu, (PHKEY)&lpSubKey);
    if ( v5 )
    {
      v6 = 1075LL;
    }
    else
    {
      v5 = RegSetValueExW((HKEY)lpSubKey, L"Census", 0, 3u, &byte_1805FB058, 0xFu);
      if ( !v5 )
        goto LABEL_25;
      v6 = 1078LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v6,
      (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v5,
      phkResulta);
LABEL_25:
    if ( lpSubKey )
      RegCloseKey((HKEY)lpSubKey);
    goto LABEL_27;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x430,
    (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
    (const char *)(unsigned int)v4);
LABEL_27:
  *(&dword_1805FB078 + 2) = 0;
  if ( hKey )
    CoTaskMemFree(hKey);
LABEL_3:
  if ( *(&word_1805FB07C + 1) && word_1805FB07C )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v7 = OOBE::Health::details::GetRedirectionKeyPath(
           L"OOBEHealth",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
           &hKey);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x430,
        (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)v7);
LABEL_39:
      word_1805FB07C = 0;
      if ( hKey )
        CoTaskMemFree(hKey);
      return;
    }
    lpSubKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &lpSubKey,
      0LL);
    v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)hKey, 0, 0xF003Fu, (PHKEY)&lpSubKey);
    if ( v8 )
    {
      v9 = 1075LL;
    }
    else
    {
      v8 = RegSetValueExW((HKEY)lpSubKey, L"HealthEvaluation", 0, 3u, &byte_1805FB068, 0xCu);
      if ( !v8 )
        goto LABEL_37;
      v9 = 1078LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v9,
      (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v8,
      phkResultb);
LABEL_37:
    if ( lpSubKey )
      RegCloseKey((HKEY)lpSubKey);
    goto LABEL_39;
  }
}
