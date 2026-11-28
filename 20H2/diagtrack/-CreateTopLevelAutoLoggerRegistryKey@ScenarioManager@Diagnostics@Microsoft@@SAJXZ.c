/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E6F60
 * Callers:
 *     UtcSysprepGeneralize @ 0x180167630 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801E9120 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002D560 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009405C (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18009EFB4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800D7310 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1FB4 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18012A048 (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A051C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180226CB0 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(void)
{
  const WCHAR *v0; // rdx
  int Key; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  char **v6; // rax
  int v7; // eax
  char **v8; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  __m128i v22; // [rsp+50h] [rbp-278h] BYREF
  HKEY phkResult[2]; // [rsp+60h] [rbp-268h] BYREF
  __m128i v24; // [rsp+70h] [rbp-258h] BYREF
  int v25; // [rsp+80h] [rbp-248h] BYREF
  unsigned int v26; // [rsp+84h] [rbp-244h] BYREF
  char *v27[4]; // [rsp+88h] [rbp-240h] BYREF
  char *v28[4]; // [rsp+A8h] [rbp-220h] BYREF
  LPCWSTR lpSubKey[5]; // [rsp+C8h] [rbp-200h] BYREF
  char *v30[28]; // [rsp+F0h] [rbp-1D8h] BYREF
  char *v31[28]; // [rsp+1D0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(lpSubKey);
  std::wstring::append(
    (char **)lpSubKey,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  phkResult[0] = 0LL;
  v0 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] >= (LPCWSTR)8 )
    v0 = lpSubKey[0];
  Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v0, 0, 0LL, 0, 0x20007u, 0LL, phkResult, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  if ( Key < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3200LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)Key);
  v22 = *(__m128i *)&off_1802DC830;
  v24 = *(__m128i *)&off_1802DC840;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v31, (int *)L"@", &v24, &v22, 0);
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v31);
  v22.m128i_i64[0] = (__int64)L"BufferSize";
  v22.m128i_i64[1] = 10LL;
  v24 = v22;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)phkResult[0], (__int128 *)v24.m128i_i8, v2);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3207LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v3);
  v24 = *(__m128i *)&off_1802DC820;
  v22 = *(__m128i *)&off_1802DC840;
  v25 = 4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v30, &v25, &v22, &v24, 0);
  v4 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v30);
  v22.m128i_i64[0] = (__int64)L"MinimumBuffers";
  v22.m128i_i64[1] = 14LL;
  v24 = v22;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)phkResult[0], (__int128 *)v24.m128i_i8, v4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3214LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v28);
  v6 = v28;
  if ( v28[3] >= (char *)8 )
    v6 = (char **)v28[0];
  v22.m128i_i64[0] = (__int64)v6;
  v22.m128i_i64[1] = (__int64)v28[2];
  v24 = v22;
  v22.m128i_i64[0] = (__int64)L"FileName";
  v22.m128i_i64[1] = 8LL;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetString(
         (__int64)phkResult[0],
         (__int128 *)v22.m128i_i8,
         (__int128 *)v24.m128i_i8);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3222LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(
    v27,
    (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
    1u);
  v8 = v27;
  if ( v27[3] >= (char *)8 )
    v8 = (char **)v27[0];
  v22.m128i_i64[0] = (__int64)v8;
  v22.m128i_i64[1] = (__int64)v27[2];
  v24 = v22;
  v22.m128i_i64[0] = (__int64)L"Guid";
  v22.m128i_i64[1] = 4LL;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetString(
         (__int64)phkResult[0],
         (__int128 *)v22.m128i_i8,
         (__int128 *)v24.m128i_i8);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3226LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v9);
  v22.m128i_i64[0] = (__int64)L"LogFileMode";
  v22.m128i_i64[1] = 11LL;
  v24 = v22;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)phkResult[0], (__int128 *)v24.m128i_i8, 134217745);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3230LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v10);
  v22.m128i_i64[0] = (__int64)L"MaxFileSize";
  v22.m128i_i64[1] = 11LL;
  v24 = v22;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)phkResult[0], (__int128 *)v24.m128i_i8, 32);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3233LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v11);
  v22.m128i_i64[0] = (__int64)L"FileMax";
  v22.m128i_i64[1] = 7LL;
  v24 = v22;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)phkResult[0], (__int128 *)v24.m128i_i8, 7);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3236LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12);
  v22.m128i_i64[0] = (__int64)L"Start";
  v22.m128i_i64[1] = 5LL;
  v24 = v22;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)phkResult[0], (__int128 *)v24.m128i_i8, 1);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3240LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v13);
  v26 = 0;
  v24 = *(__m128i *)&off_1802DC810;
  v22 = *(__m128i *)&off_1802DC900;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v22, &v24, &v26);
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v25, v26) == 1 )
  {
    v22.m128i_i64[0] = (__int64)L"ClockType";
    v22.m128i_i64[1] = 9LL;
    v24 = v22;
    v14 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)phkResult[0], (__int128 *)v24.m128i_i8, 2);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        3248LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v14);
  }
  std::wstring::_Tidy_deallocate(v27);
  std::wstring::_Tidy_deallocate(v28);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v30, v15, v16, v17);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v31, v18, v19, v20);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(phkResult);
  std::wstring::_Tidy_deallocate((char **)lpSubKey);
  return 0LL;
}
