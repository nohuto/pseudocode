/*
 * XREFs of ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180192C40
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18018E5B0 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180031E50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800D6E50 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18018DBE0 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_18018DBE0.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x18019A82C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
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
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // rbx
  int v14; // r9d
  LPWSTR *v15; // rax
  int lpcSubKeys; // [rsp+20h] [rbp-128h]
  DWORD cbMaxValueNameLen; // [rsp+70h] [rbp-D8h] BYREF
  DWORD cchValueName; // [rsp+74h] [rbp-D4h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-D0h] BYREF
  DWORD Type; // [rsp+80h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+84h] [rbp-C4h] BYREF
  BYTE Data[8]; // [rsp+88h] [rbp-C0h] BYREF
  __m128i v23; // [rsp+90h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+A0h] [rbp-A8h]
  __int64 v25; // [rsp+B0h] [rbp-98h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-88h] BYREF
  __m128i v27; // [rsp+D0h] [rbp-78h] BYREF
  __int128 v28; // [rsp+E0h] [rbp-68h] BYREF
  _BYTE v29[16]; // [rsp+F0h] [rbp-58h] BYREF
  LPWSTR lpValueName[3]; // [rsp+100h] [rbp-48h] BYREF
  unsigned __int64 v31; // [rsp+118h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  hKey = 0LL;
  v23 = *(__m128i *)&off_1802DB580;
  v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v23, &hKey, 0LL, lpcSubKeys, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    cbMaxValueNameLen = 0;
    v5 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
    if ( v5 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDC7,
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
        if ( v31 >= 8 )
          v8 = lpValueName[0];
        v9 = RegEnumValueW(hKey, v7, v8, &cchValueName, 0LL, &Type, Data, &cbData);
        if ( v9 )
          break;
        if ( Type == 11 && cbData == 8 )
        {
          std::wstring::resize((char *)lpValueName, cchValueName, v10, v11);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)v29,
            (struct _Mtx_internal_imp_t *)(this + 29));
          v13 = *(_QWORD *)Data;
          std::map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(
            this + 7,
            (__int64)&v25,
            (char *)lpValueName,
            v14);
          *(_QWORD *)(v25 + 64) = v13;
          v24 = 0uLL;
          v15 = lpValueName;
          if ( v31 >= 8 )
            v15 = (LPWSTR *)lpValueName[0];
          v23.m128i_i64[0] = (__int64)v15;
          v23.m128i_i64[1] = (__int64)lpValueName[2];
          v26 = v24;
          v27 = v23;
          v28 = *(_OWORD *)&off_1802D3418;
          Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
            (_DWORD)this,
            (unsigned int)&v28,
            (unsigned int)&v27,
            1,
            2,
            2,
            0,
            0,
            1,
            (__int64)&v26);
          ++v7;
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v29);
        }
        std::wstring::_Tidy_deallocate((char **)lpValueName);
      }
      std::wstring::_Tidy_deallocate((char **)lpValueName);
      if ( v9 == 259 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 0LL;
      }
      else
      {
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xDFF,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                (const char *)v9);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v12;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v2);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v3;
  }
}
