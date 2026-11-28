/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800E6010
 * Callers:
 *     UtcSysprepGeneralize @ 0x1800383A0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EC38C (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18007B194 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E79BC (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(void)
{
  const WCHAR *v0; // rdx
  int v1; // eax
  int v2; // eax
  const GUID *v3; // r8
  const GUID *v4; // r9
  const BYTE *v5; // rcx
  int v6; // eax
  int v7; // eax
  const BYTE *v8; // rcx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  BYTE v17[4]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v18; // [rsp+5Ch] [rbp-ACh] BYREF
  BYTE Data[4]; // [rsp+60h] [rbp-A8h] BYREF
  BYTE v20[4]; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  BYTE *lpData[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+80h] [rbp-88h]
  unsigned __int64 v24; // [rsp+88h] [rbp-80h]
  BYTE *v25[2]; // [rsp+90h] [rbp-78h] BYREF
  int v26; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v27; // [rsp+A8h] [rbp-60h]
  LPCWSTR lpSubKey[4]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v29[32]; // [rsp+D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v21 = -2LL;
  try
  {
    std::wstring::wstring((char *)lpSubKey, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append((const void **)lpSubKey, L"AutoLogger-Diagtrack-Listener", 0x1DuLL);
    hKey = 0LL;
    v0 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v0 = lpSubKey[0];
    v1 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v0, 0, 0LL, 0, 0x20007u, 0LL, &hKey, 0LL);
    if ( v1 > 0 )
      v1 = (unsigned __int16)v1 | 0x80070000;
    if ( v1 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2956LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v1);
    v2 = RegSetValueExW(hKey, L"BufferSize", 0, 4u, L"@", 4u);
    if ( v2 > 0 )
      v2 = (unsigned __int16)v2 | 0x80070000;
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2964LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v2);
    v23 = 0LL;
    v24 = 7LL;
    LOWORD(lpData[0]) = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(hKey, L"FileName", lpData) < 0 || !v23 )
    {
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230FAA, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)v29);
      std::wstring::assign(
        (char *)lpData,
        L"%systemroot%\\System32\\LogFiles\\WMI\\AutoLogger-Diagtrack-Listener.etl",
        0x44uLL);
      v5 = (const BYTE *)lpData;
      if ( v24 >= 8 )
        v5 = lpData[0];
      v6 = RegSetValueExW(hKey, L"FileName", 0, 1u, v5, 2 * v23 + 2);
      if ( v6 > 0 )
        v6 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2982LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v6);
    }
    v7 = RegSetValueExW(hKey, L"FlushTimer", 0, 4u, &Microsoft::Diagnostics::ETWConsumer::k_dtDefaultTraceFlushMs, 4u);
    if ( v7 > 0 )
      v7 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2991LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v7);
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(
      v25,
      (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid,
      1u);
    v8 = (const BYTE *)v25;
    if ( v27 >= 8 )
      v8 = v25[0];
    v9 = RegSetValueExW(hKey, L"Guid", 0, 1u, v8, 2 * v26 + 2);
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3000LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v9);
    *(_DWORD *)Data = 134217729;
    v10 = RegSetValueExW(hKey, L"LogFileMode", 0, 4u, Data, 4u);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3009LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v10);
    v11 = RegSetValueExW(hKey, L"MaxFileSize", 0, 4u, L" ", 4u);
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3017LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v11);
    *(_DWORD *)v20 = 1;
    v12 = RegSetValueExW(hKey, L"Start", 0, 4u, v20, 4u);
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3026LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v12);
    v18 = 0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(
      HKEY_LOCAL_MACHINE,
      L"%DiagtrackRegistryRoot%",
      (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
      &v18);
    if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v17, v18) == 1 )
    {
      *(_DWORD *)v17 = 2;
      v13 = RegSetValueExW(hKey, L"ClockType", 0, 4u, v17, 4u);
      if ( v13 > 0 )
        v13 = (unsigned __int16)v13 | 0x80070000;
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3039LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v13);
    }
    std::wstring::_Tidy_deallocate((__int64)v25);
    std::wstring::_Tidy_deallocate((__int64)lpData);
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBE4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v14);
  }
  return result;
}
