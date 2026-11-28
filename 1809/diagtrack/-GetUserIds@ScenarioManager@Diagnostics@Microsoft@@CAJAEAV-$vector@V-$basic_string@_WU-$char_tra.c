/*
 * XREFs of ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801124A8
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180115568 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180052F58 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180052F58.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800627BC (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800A7450 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x180112C74 (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetUserIds(__int64 a1)
{
  __int128 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  LSTATUS v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  DWORD i; // edi
  WCHAR *v10; // r8
  LSTATUS v11; // eax
  signed int v12; // ebx
  LPWSTR *v13; // rax
  LPWSTR *v14; // rax
  DWORD cchName; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cbMaxSubKeyLen[4]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v18; // [rsp+80h] [rbp-88h] BYREF
  DWORD cSubKeys; // [rsp+90h] [rbp-78h] BYREF
  __int64 v20; // [rsp+98h] [rbp-70h]
  __m128i v21; // [rsp+A0h] [rbp-68h] BYREF
  LPWSTR lpName[2]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v24; // [rsp+C8h] [rbp-40h]
  __int128 v25; // [rsp+D0h] [rbp-38h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v20 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25) = 0;
  hKey = 0LL;
  v18 = *(__m128i *)&off_18026F800;
  try
  {
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v18, &v25) )
    {
      v2 = &v25;
      if ( si128.m128i_i64[1] >= 8uLL )
        v2 = (__int128 *)v25;
      v18.m128i_i64[0] = (__int64)v2;
      v18.m128i_i64[1] = si128.m128i_i64[0];
      v3 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v18, &hKey, 0xF003Fu);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1064,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v3);
        if ( hKey )
          RegCloseKey(hKey);
LABEL_18:
        std::wstring::_Tidy_deallocate((__int64)&v25);
        return v4;
      }
    }
    else
    {
      v18.m128i_i64[0] = (__int64)&pwsz;
      v18.m128i_i64[1] = 0LL;
      v5 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_USERS, &v18, &hKey, 0xF003Fu);
      v4 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1069,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v5);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_18;
      }
    }
    cSubKeys = 0;
    cbMaxSubKeyLen[0] = 0;
    v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v4 = v6;
    if ( v6 > 0 )
      v4 = (unsigned __int16)v6 | 0x80070000;
    if ( (v4 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v4);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_18;
    }
    for ( i = 0; i < cSubKeys; ++i )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen[0] + 1, 0LL);
      cchName = cbMaxSubKeyLen[0] + 1;
      v10 = (WCHAR *)lpName;
      if ( v24 >= 8 )
        v10 = lpName[0];
      v11 = RegEnumKeyExW(hKey, i, v10, &cchName, 0LL, 0LL, 0LL, 0LL);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      if ( v12 < 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpName);
        if ( hKey )
          RegCloseKey(hKey);
        std::wstring::_Tidy_deallocate((__int64)&v25);
        return (unsigned int)v12;
      }
      if ( cchName > v23 )
      {
        std::wstring::append(lpName, cchName - v23, 0LL);
      }
      else
      {
        v23 = cchName;
        v13 = lpName;
        if ( v24 >= 8 )
          v13 = (LPWSTR *)lpName[0];
        *((_WORD *)v13 + cchName) = 0;
      }
      v14 = lpName;
      if ( v24 >= 8 )
        v14 = (LPWSTR *)lpName[0];
      v18.m128i_i64[0] = (__int64)v14;
      v18.m128i_i64[1] = v23;
      v21 = v18;
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::Os::IsUserAccount(&v21) )
        std::vector<std::wstring>::emplace_back<std::wstring>(a1, (__int64)lpName);
      std::wstring::_Tidy_deallocate((__int64)lpName);
    }
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy_deallocate((__int64)&v25);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x109C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v7);
  }
  return result;
}
