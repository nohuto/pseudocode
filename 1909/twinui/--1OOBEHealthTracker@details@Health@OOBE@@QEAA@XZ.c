/*
 * XREFs of ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x18000CCB8
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x1800E2E00 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003B144 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003C960 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180164484 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x180448AB0 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall OOBE::Health::details::OOBEHealthTracker::~OOBEHealthTracker(
        OOBE::Health::details::OOBEHealthTracker *this)
{
  int RedirectionKeyPath; // eax
  unsigned __int32 v2; // eax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int32 v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int32 v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-20h]
  unsigned int phkResulta; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  HKEY hKey; // [rsp+50h] [rbp+10h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp+18h] BYREF

  hKey = (HKEY)this;
  if ( !byte_1805CFF29 || !byte_1805CFF28 )
    goto LABEL_2;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         (unsigned __int16 **)&lpSubKey);
  if ( RedirectionKeyPath >= 0 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    v3 = retaddr;
    if ( v2 )
    {
      v4 = 1074LL;
    }
    else
    {
      v2 = RegSetValueExW(hKey, L"Health", 0, 3u, &Data, 0xACu);
      v3 = retaddr;
      if ( !v2 )
        goto LABEL_13;
      v4 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v3,
      (void *)v4,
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
    (void *)0x42F,
    (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
    (const char *)(unsigned int)RedirectionKeyPath,
    phkResult);
LABEL_15:
  byte_1805CFF28 = 0;
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
LABEL_2:
  if ( !byte_1805CFF2B || !byte_1805CFF2A )
    goto LABEL_3;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v5 = GetRedirectionKeyPath(
         L"OOBEHealth",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
         (unsigned __int16 **)&lpSubKey);
  if ( v5 >= 0 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    v7 = retaddr;
    if ( v6 )
    {
      v8 = 1074LL;
    }
    else
    {
      v6 = RegSetValueExW(hKey, L"Census", 0, 3u, &byte_1805CFF0C, 0x10u);
      v7 = retaddr;
      if ( !v6 )
        goto LABEL_25;
      v8 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v7,
      (void *)v8,
      (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v6,
      phkResult);
LABEL_25:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_27;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x42F,
    (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
    (const char *)(unsigned int)v5,
    phkResult);
LABEL_27:
  byte_1805CFF2A = 0;
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
LABEL_3:
  if ( byte_1805CFF2D && byte_1805CFF2C )
  {
    lpSubKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &lpSubKey,
      0LL);
    v9 = GetRedirectionKeyPath(
           L"OOBEHealth",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
           (unsigned __int16 **)&lpSubKey);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42F,
        (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
        (const char *)(unsigned int)v9,
        phkResult);
LABEL_39:
      byte_1805CFF2C = 0;
      if ( lpSubKey )
        CoTaskMemFree((LPVOID)lpSubKey);
      return;
    }
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    v11 = retaddr;
    if ( v10 )
    {
      v12 = 1074LL;
    }
    else
    {
      v10 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, (const BYTE *)&dword_1805CFF19 + 3, 0xCu);
      v11 = retaddr;
      if ( !v10 )
        goto LABEL_37;
      v12 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v11,
      (void *)v12,
      (unsigned int)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h",
      (const char *)v10,
      phkResulta);
LABEL_37:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_39;
  }
}
