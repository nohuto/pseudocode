/*
 * XREFs of ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019A108
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x1801963DC (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180070410 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007128C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800DA5B0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800E19CC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1800E19CC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180195EC0 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_180195EC0.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures(__int64 **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  DWORD v7; // edi
  WCHAR *v8; // r8
  unsigned __int32 v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rbx
  int v12; // r9d
  LPWSTR *v13; // rax
  int lpcSubKeys; // [rsp+20h] [rbp-F8h]
  int lpcbMaxValueLen; // [rsp+48h] [rbp-D0h]
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-B8h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-B4h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-B0h] BYREF
  DWORD Type; // [rsp+70h] [rbp-A8h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-A4h] BYREF
  BYTE Data[8]; // [rsp+78h] [rbp-A0h] BYREF
  __m128i v22; // [rsp+80h] [rbp-98h] BYREF
  __int64 v23; // [rsp+90h] [rbp-88h] BYREF
  __m128i v24; // [rsp+A0h] [rbp-78h] BYREF
  __m128i v25; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE v26[16]; // [rsp+C0h] [rbp-58h] BYREF
  LPWSTR lpValueName[3]; // [rsp+D0h] [rbp-48h] BYREF
  unsigned __int64 v28; // [rsp+E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  hKey = 0LL;
  v22 = *(__m128i *)&off_1802D9600;
  v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v22, &hKey, 0LL, lpcSubKeys, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    cbMaxValueNameLen = 0;
    v5 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
    if ( v5 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD9B,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
             (const char *)v5);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return v6;
    }
    else
    {
      ++cbMaxValueNameLen;
      v7 = 0;
      while ( 1 )
      {
        std::wstring::wstring(lpValueName, cbMaxValueNameLen, 0);
        cchValueName = cbMaxValueNameLen;
        Type = 11;
        *(_QWORD *)Data = 0LL;
        cbData = 8;
        v8 = (WCHAR *)lpValueName;
        if ( v28 >= 8 )
          v8 = lpValueName[0];
        v9 = RegEnumValueW(hKey, v7, v8, &cchValueName, 0LL, &Type, Data, &cbData);
        if ( v9 )
          break;
        if ( Type == 11 && cbData == 8 )
        {
          std::wstring::resize((char *)lpValueName, cchValueName);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)v26,
            (struct _Mtx_internal_imp_t *)(this + 29));
          v11 = *(_QWORD *)Data;
          std::map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(
            this + 7,
            (__int64)&v23,
            (char *)lpValueName,
            v12);
          *(_QWORD *)(v23 + 64) = v11;
          v13 = lpValueName;
          if ( v28 >= 8 )
            v13 = (LPWSTR *)lpValueName[0];
          v22.m128i_i64[0] = (__int64)v13;
          v22.m128i_i64[1] = (__int64)lpValueName[2];
          v24 = v22;
          v25 = *(__m128i *)&off_1802D1570;
          Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
            (__int64)this,
            &v25,
            &v24,
            1,
            2,
            2,
            0,
            0,
            1,
            lpcbMaxValueLen,
            0);
          ++v7;
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v26);
        }
        std::wstring::_Tidy_deallocate((__int64)lpValueName);
      }
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      if ( v9 == 259 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 0LL;
      }
      else
      {
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xDD2,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v9);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v10;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3467LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v2);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v3;
  }
}
