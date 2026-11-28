/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010F7F4
 * Callers:
 *     UtcSysprepGeneralize @ 0x18003C110 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801176B8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180038BD8 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18007FA18 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800F6B54 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800F6B54.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801115C8 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180117DFC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_180117DFC.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B761C (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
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
  __int128 v14; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v16; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+70h] [rbp-98h] BYREF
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
    std::wstring::append(
      (void **)lpSubKey,
      Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName, 8).m128i_u64[0]);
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
        3134LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v1);
    *(_QWORD *)&v14 = L"BufferSize";
    *((_QWORD *)&v14 + 1) = 10LL;
    v2 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v14, 64);
    if ( v2 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3137LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v2);
    Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v21);
    v3 = v21;
    if ( v21[3] >= 8uLL )
      v3 = (_QWORD *)v21[0];
    *(_QWORD *)&v14 = v3;
    *((_QWORD *)&v14 + 1) = v21[2];
    v17 = v14;
    *(_QWORD *)&v14 = L"FileName";
    *((_QWORD *)&v14 + 1) = 8LL;
    v4 = Microsoft::Diagnostics::Utils::Registry::SetString(hKey, &v14, &v17);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3141LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v4);
    *(_QWORD *)&v14 = L"FlushTimer";
    *((_QWORD *)&v14 + 1) = 10LL;
    v17 = v14;
    v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 300);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3144LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(
      v20,
      (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid,
      1u);
    v6 = v20;
    if ( v20[3] >= 8uLL )
      v6 = (_QWORD *)v20[0];
    *(_QWORD *)&v14 = v6;
    *((_QWORD *)&v14 + 1) = v20[2];
    v17 = v14;
    *(_QWORD *)&v14 = L"Guid";
    *((_QWORD *)&v14 + 1) = 4LL;
    v7 = Microsoft::Diagnostics::Utils::Registry::SetString(hKey, &v14, &v17);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3148LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v7);
    *(_QWORD *)&v14 = L"LogFileMode";
    *((_QWORD *)&v14 + 1) = 11LL;
    v17 = v14;
    v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 134217729);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3152LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8);
    *(_QWORD *)&v14 = L"MaxFileSize";
    *((_QWORD *)&v14 + 1) = 11LL;
    v17 = v14;
    v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 32);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3155LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v9);
    *(_QWORD *)&v14 = L"Start";
    *((_QWORD *)&v14 + 1) = 5LL;
    v17 = v14;
    v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 1);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3159LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v10);
    v16 = 0;
    v17 = *(_OWORD *)&off_18029BBD0;
    v14 = *(_OWORD *)&off_18029BD60;
    Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v14, (const void **)&v17, &v16);
    if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)v18, v16) == 1 )
    {
      *(_QWORD *)&v14 = L"ClockType";
      *((_QWORD *)&v14 + 1) = 9LL;
      v17 = v14;
      v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v17, 2);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3167LL,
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
                           (void *)0xC64,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v12);
  }
  return result;
}
