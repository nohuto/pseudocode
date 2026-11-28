/*
 * XREFs of ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A64C4
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18009FFE0 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180041BBC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045D0C (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18009EA24 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_18009EA24.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800AD9A0 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadPersistedTelemetryFeatures(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  DWORD v8; // edi
  WCHAR *v9; // r8
  unsigned __int32 v10; // ebx
  unsigned int v11; // ebx
  LPWSTR *v12; // rax
  LPWSTR *v13; // rax
  int v14; // eax
  int lpcSubKeys; // [rsp+20h] [rbp-108h]
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-C8h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-C4h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-C0h] BYREF
  DWORD Type; // [rsp+70h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-B4h] BYREF
  BYTE Data[8]; // [rsp+78h] [rbp-B0h] BYREF
  _Mtx_t v22[2]; // [rsp+80h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+90h] [rbp-98h]
  __int64 v24; // [rsp+A0h] [rbp-88h]
  _QWORD v25[3]; // [rsp+A8h] [rbp-80h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-68h] BYREF
  __int128 v27; // [rsp+D0h] [rbp-58h] BYREF
  LPWSTR lpValueName[2]; // [rsp+E0h] [rbp-48h] BYREF
  unsigned __int64 v29; // [rsp+F0h] [rbp-38h]
  unsigned __int64 v30; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v24 = -2LL;
  hKey = 0LL;
  *(_OWORD *)v22 = *(_OWORD *)&off_18029F040;
  try
  {
    v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
           HKEY_LOCAL_MACHINE,
           (__int128 *)v22,
           &hKey,
           0LL,
           lpcSubKeys,
           0);
    v3 = v2;
    if ( v2 >= 0 )
    {
      cbMaxValueNameLen = 0;
      v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
      if ( v6 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               3417LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
               (const char *)v6);
        if ( hKey )
          RegCloseKey(hKey);
        result = v7;
      }
      else
      {
        ++cbMaxValueNameLen;
        v8 = 0;
        while ( 1 )
        {
          std::wstring::wstring((__int64)lpValueName, cbMaxValueNameLen, 0LL);
          cchValueName = cbMaxValueNameLen;
          Type = 11;
          *(_QWORD *)Data = 0LL;
          cbData = 8;
          v9 = (WCHAR *)lpValueName;
          if ( v30 >= 8 )
            v9 = lpValueName[0];
          v10 = RegEnumValueW(hKey, v8, v9, &cchValueName, 0LL, &Type, Data, &cbData);
          if ( v10 )
            break;
          if ( Type == 11 && cbData == 8 )
          {
            if ( cchValueName > v29 )
            {
              std::wstring::append(lpValueName, cchValueName - v29, 0);
            }
            else
            {
              v12 = lpValueName;
              if ( v30 >= 8 )
                v12 = (LPWSTR *)lpValueName[0];
              v29 = cchValueName;
              *((_WORD *)v12 + cchValueName) = 0;
            }
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v22,
              (Microsoft::Diagnostics::SettingsManager *)((char *)this + 232));
            std::map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(
              (__int64 *)this + 7,
              (__int64)v25,
              (__int64)lpValueName);
            *(_QWORD *)(v25[0] + 64LL) = *(_QWORD *)Data;
            v13 = lpValueName;
            if ( v30 >= 8 )
              v13 = (LPWSTR *)lpValueName[0];
            *(_QWORD *)&v23 = v13;
            *((_QWORD *)&v23 + 1) = v29;
            v26 = v23;
            v27 = *(_OWORD *)&off_180296EA8;
            Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
              (_DWORD)this,
              (unsigned int)&v27,
              (unsigned int)&v26,
              1,
              2,
              2,
              0,
              0,
              1);
            ++v8;
            if ( LOBYTE(v22[1]) )
            {
              v14 = _Mtx_unlock(v22[0]);
              if ( v14 )
                std::_Throw_C_error(v14);
            }
          }
          std::wstring::_Tidy_deallocate((__int64)lpValueName);
        }
        std::wstring::_Tidy_deallocate((__int64)lpValueName);
        if ( v10 == 259 )
        {
          if ( hKey )
            RegCloseKey(hKey);
          result = 0LL;
        }
        else
        {
          v11 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  3472LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                  (const char *)v10);
          if ( hKey )
            RegCloseKey(hKey);
          result = v11;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD49,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v2);
      if ( hKey )
        RegCloseKey(hKey);
      result = v3;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD95,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
