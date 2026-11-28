/*
 * XREFs of ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x18010F46C
 * Callers:
 *     UtcSysprepGeneralize @ 0x18003C110 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801176B8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801115C8 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=3
__int64 Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        const struct _GUID *a1,
        int a2,
        int a3,
        __int64 a4,
        ...)
{
  const void **v5; // rax
  const void *v6; // rdx
  const WCHAR *v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  BYTE lpData[8]; // [rsp+50h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-80h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-78h] BYREF
  BYTE v19[8]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v20; // [rsp+70h] [rbp-68h]
  LPCWSTR lpSubKey[4]; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v22[4]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  va_list va; // [rsp+100h] [rbp+28h] BYREF

  va_start(va, a4);
  v20 = -2LL;
  *(_DWORD *)Data = a2;
  *(_DWORD *)lpData = a3;
  *(_QWORD *)v19 = a4;
  try
  {
    Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath();
    std::wstring::append(
      (void **)lpSubKey,
      Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName, 8).m128i_u64[0]);
    std::wstring::append((void **)lpSubKey, L"\\", 1uLL);
    v5 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, (__int64)a1, 1u);
    v6 = v5;
    if ( (unsigned __int64)v5[3] >= 8 )
      v6 = *v5;
    std::wstring::append((void **)lpSubKey, v6, (unsigned __int64)v5[2]);
    std::wstring::_Tidy_deallocate((__int64)v22);
    hKey = 0LL;
    v7 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v7 = lpSubKey[0];
    v8 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v7, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3202LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8);
    v9 = RegSetValueExW(hKey, L"Enabled", 0, 4u, &::Data, 4u);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3208LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v9);
    v10 = RegSetValueExW(hKey, L"EnableLevel", 0, 4u, Data, 4u);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3211LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v10);
    v11 = RegSetValueExW(hKey, L"EnableProperty", 0, 4u, lpData, 4u);
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3214LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v11);
    v12 = RegSetValueExW(hKey, L"MatchAnyKeyword", 0, 0xBu, v19, 8u);
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3217LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v12);
    v13 = RegSetValueExW(hKey, L"MatchAllKeyword", 0, 0xBu, (const BYTE *)va, 8u);
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3220LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v13);
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC99,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v14);
  }
  return result;
}
