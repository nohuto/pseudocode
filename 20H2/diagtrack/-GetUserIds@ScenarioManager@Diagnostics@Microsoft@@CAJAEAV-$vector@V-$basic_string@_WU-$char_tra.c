/*
 * XREFs of ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1800D54AC
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D4F38 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800BE140 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800D58A4 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800D5AF4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800D5AF4.c)
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_tlgProvider_t@@@Z @ 0x1800D5C5C (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetUserIds(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  LSTATUS InfoKeyW; // eax
  unsigned int v5; // ebx
  DWORD i; // edi
  const char *v7; // r9
  __int64 result; // rax
  WCHAR *v9; // r8
  LSTATUS v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  signed int v13; // ebx
  LPWSTR *v14; // rax
  char **v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  DWORD cchName; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cbMaxSubKeyLen[4]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v21; // [rsp+80h] [rbp-88h] BYREF
  DWORD cSubKeys[4]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-68h] BYREF
  LPWSTR lpName[3]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v25; // [rsp+C8h] [rbp-40h]
  char *v26[2]; // [rsp+D0h] [rbp-38h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26[0]) = 0;
  hKey = 0LL;
  v21 = *(_OWORD *)&off_1802D17C8;
  try
  {
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v21, v26) )
    {
      v15 = v26;
      if ( si128.m128i_i64[1] >= 8uLL )
        v15 = (char **)v26[0];
      *(_QWORD *)&v21 = v15;
      *((_QWORD *)&v21 + 1) = si128.m128i_i64[0];
      v16 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x113E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v16);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        std::wstring::_Tidy_deallocate(v26);
        return v17;
      }
    }
    else
    {
      *(_QWORD *)&v21 = word_1802EF930;
      *((_QWORD *)&v21 + 1) = 0LL;
      v2 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_USERS);
      v3 = v2;
      if ( v2 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1143,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v2);
        std::wstring::_Tidy_deallocate(v26);
        return v3;
      }
    }
    cSubKeys[0] = 0;
    cbMaxSubKeyLen[0] = 0;
    InfoKeyW = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v5 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v5 = (unsigned __int16)InfoKeyW | 0x80070000;
    if ( (v5 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1155,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v5);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      std::wstring::_Tidy_deallocate(v26);
      result = v5;
    }
    else
    {
      for ( i = 0; i < cSubKeys[0]; ++i )
      {
        std::wstring::wstring(lpName, cbMaxSubKeyLen[0] + 1, 0);
        cchName = cbMaxSubKeyLen[0] + 1;
        v9 = (WCHAR *)lpName;
        if ( v25 >= 8 )
          v9 = lpName[0];
        v10 = RegEnumKeyExW(hKey, i, v9, &cchName, 0LL, 0LL, 0LL, 0LL);
        v13 = v10;
        if ( v10 > 0 )
          v13 = (unsigned __int16)v10 | 0x80070000;
        if ( v13 < 0 )
        {
          std::wstring::_Tidy_deallocate((char **)lpName);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          std::wstring::_Tidy_deallocate(v26);
          return (unsigned int)v13;
        }
        std::wstring::resize((char *)lpName, cchName, v11, v12);
        v14 = lpName;
        if ( v25 >= 8 )
          v14 = (LPWSTR *)lpName[0];
        *(_QWORD *)&v21 = v14;
        *((LPWSTR *)&v21 + 1) = lpName[2];
        v23 = v21;
        if ( (unsigned __int8)Microsoft::Diagnostics::Utils::Os::IsUserAccount(&v23) )
          std::vector<std::wstring>::emplace_back<std::wstring>(a1, (__int64)lpName);
        std::wstring::_Tidy_deallocate((char **)lpName);
      }
      if ( hKey )
        RegCloseKey(hKey);
      std::wstring::_Tidy_deallocate(v26);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1176,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v7);
  }
  return result;
}
