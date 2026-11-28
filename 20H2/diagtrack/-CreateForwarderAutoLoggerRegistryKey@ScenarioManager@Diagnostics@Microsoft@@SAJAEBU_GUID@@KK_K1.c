/*
 * XREFs of ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1801E6C30
 * Callers:
 *     UtcSysprepGeneralize @ 0x180167630 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801E9120 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002D560 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009405C (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        const struct _GUID *a1,
        int a2,
        int a3,
        __int64 a4,
        ...)
{
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  const WCHAR *v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  BYTE lpData[8]; // [rsp+50h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-80h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-78h] BYREF
  BYTE v21[8]; // [rsp+68h] [rbp-70h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+70h] [rbp-68h] BYREF
  char *v23[4]; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  va_list va; // [rsp+100h] [rbp+28h] BYREF

  va_start(va, a4);
  *(_DWORD *)Data = a2;
  *(_DWORD *)lpData = a3;
  *(_QWORD *)v21 = a4;
  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(lpSubKey);
  std::wstring::append(
    (char **)lpSubKey,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  std::wstring::append((char **)lpSubKey, L"\\", v5, v6);
  v7 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v23, (__int64)a1, 1u);
  std::wstring::append((char **)lpSubKey, v7, v8, v9);
  std::wstring::_Tidy_deallocate(v23);
  hKey = 0LL;
  v10 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] >= (LPCWSTR)8 )
    v10 = lpSubKey[0];
  v11 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v10, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( v11 > 0 )
    v11 = (unsigned __int16)v11 | 0x80070000;
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3283LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = RegSetValueExW(hKey, L"Enabled", 0, 4u, &::Data, 4u);
  if ( v12 > 0 )
    v12 = (unsigned __int16)v12 | 0x80070000;
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3289LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12);
  v13 = RegSetValueExW(hKey, L"EnableLevel", 0, 4u, Data, 4u);
  if ( v13 > 0 )
    v13 = (unsigned __int16)v13 | 0x80070000;
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3292LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v13);
  v14 = RegSetValueExW(hKey, L"EnableProperty", 0, 4u, lpData, 4u);
  if ( v14 > 0 )
    v14 = (unsigned __int16)v14 | 0x80070000;
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3295LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v14);
  v15 = RegSetValueExW(hKey, L"MatchAnyKeyword", 0, 0xBu, v21, 8u);
  if ( v15 > 0 )
    v15 = (unsigned __int16)v15 | 0x80070000;
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3298LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v15);
  v16 = RegSetValueExW(hKey, L"MatchAllKeyword", 0, 0xBu, (const BYTE *)va, 8u);
  if ( v16 > 0 )
    v16 = (unsigned __int16)v16 | 0x80070000;
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      3301LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v16);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  std::wstring::_Tidy_deallocate((char **)lpSubKey);
  return 0LL;
}
