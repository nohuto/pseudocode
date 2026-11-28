/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010FCD8
 * Callers:
 *     UtcSysprepGeneralize @ 0x180045E70 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180117894 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x180094768 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180111B58 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180118010 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180118010.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801180C8 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1801180C8.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801AA1C0 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
__int64 Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(void)
{
  const WCHAR *v0; // rdx
  int v1; // eax
  int v2; // eax
  _QWORD *v3; // rax
  int v4; // eax
  int v5; // eax
  _QWORD *v6; // rax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  const char *v12; // r9
  __int64 result; // rax
  __m128i v14; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v17; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v18[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v19; // [rsp+88h] [rbp-80h]
  _QWORD v20[4]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v21[4]; // [rsp+B0h] [rbp-58h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v19 = -2LL;
  try
  {
    Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath();
    std::wstring::append((void **)lpSubKey, Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName, 0x1DuLL);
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
        3012LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v1);
    v14.m128i_i64[0] = (__int64)L"BufferSize";
    v14.m128i_i64[1] = 10LL;
    v2 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v14, 64LL);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3015LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v2);
    Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v21);
    v3 = v21;
    if ( v21[3] >= 8uLL )
      v3 = (_QWORD *)v21[0];
    v14.m128i_i64[0] = (__int64)v3;
    v14.m128i_i64[1] = v21[2];
    v17 = v14;
    v14.m128i_i64[0] = (__int64)L"FileName";
    v14.m128i_i64[1] = 8LL;
    v4 = Microsoft::Diagnostics::Utils::Registry::SetString(hKey, &v14, &v17);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3019LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v4);
    v14.m128i_i64[0] = (__int64)L"FlushTimer";
    v14.m128i_i64[1] = 10LL;
    v17 = v14;
    v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 300LL);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3022LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(
      v20,
      (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid,
      1u);
    v6 = v20;
    if ( v20[3] >= 8uLL )
      v6 = (_QWORD *)v20[0];
    v14.m128i_i64[0] = (__int64)v6;
    v14.m128i_i64[1] = v20[2];
    v17 = v14;
    v14.m128i_i64[0] = (__int64)L"Guid";
    v14.m128i_i64[1] = 4LL;
    v7 = Microsoft::Diagnostics::Utils::Registry::SetString(hKey, &v14, &v17);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3026LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v7);
    v14.m128i_i64[0] = (__int64)L"LogFileMode";
    v14.m128i_i64[1] = 11LL;
    v17 = v14;
    v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 134217729LL);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3030LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8);
    v14.m128i_i64[0] = (__int64)L"MaxFileSize";
    v14.m128i_i64[1] = 11LL;
    v17 = v14;
    v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 32LL);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3033LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v9);
    v14.m128i_i64[0] = (__int64)L"Start";
    v14.m128i_i64[1] = 5LL;
    v17 = v14;
    v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 1LL);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3037LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v10);
    v16 = 0;
    v17 = *(__m128i *)&off_18026F830;
    v14 = *(__m128i *)&off_18026EBA0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v14.m128i_i8, &v17, &v16);
    if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v18, v16) == 1 )
    {
      v14.m128i_i64[0] = (__int64)L"ClockType";
      v14.m128i_i64[1] = 9LL;
      v17 = v14;
      v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 2LL);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3045LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v11);
    }
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBEA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v12);
  }
  return result;
}
