/*
 * XREFs of ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180094B60
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18008E4AC (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003F94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18008CF70 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x18009B83C (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0VSettingsType@23@VSet.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A0C70 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allo_ea_1800A0C70.c)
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
  __int64 v13; // r8
  __int64 v14; // rax
  LPWSTR *v15; // r8
  int v16; // eax
  int lpcSubKeys; // [rsp+20h] [rbp-D8h]
  int lpcSubKeysa; // [rsp+20h] [rbp-D8h]
  int lpcbMaxSubKeyLen; // [rsp+28h] [rbp-D0h]
  int lpcbMaxClassLen; // [rsp+30h] [rbp-C8h]
  int lpcValues; // [rsp+38h] [rbp-C0h]
  int lpcbMaxValueNameLen; // [rsp+40h] [rbp-B8h]
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-98h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-94h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-90h] BYREF
  DWORD Type; // [rsp+70h] [rbp-88h] BYREF
  DWORD cbData; // [rsp+74h] [rbp-84h] BYREF
  BYTE Data[8]; // [rsp+78h] [rbp-80h] BYREF
  __int64 v29; // [rsp+80h] [rbp-78h] BYREF
  LPWSTR *v30; // [rsp+88h] [rbp-70h] BYREF
  __int64 v31; // [rsp+90h] [rbp-68h] BYREF
  char v32; // [rsp+98h] [rbp-60h]
  _Mtx_t v33; // [rsp+A0h] [rbp-58h] BYREF
  char v34; // [rsp+A8h] [rbp-50h]
  __int64 v35; // [rsp+B0h] [rbp-48h]
  LPWSTR lpValueName[2]; // [rsp+B8h] [rbp-40h] BYREF
  unsigned __int64 v37; // [rsp+C8h] [rbp-30h]
  unsigned __int64 v38; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v35 = -2LL;
  try
  {
    hKey = 0LL;
    v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\TelemetryNamespaces",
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
               3088LL,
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
          if ( v38 >= 8 )
            v9 = lpValueName[0];
          v10 = RegEnumValueW(hKey, v8, v9, &cchValueName, 0LL, &Type, Data, &cbData);
          if ( v10 )
            break;
          if ( Type == 11 && cbData == 8 )
          {
            if ( cchValueName > v37 )
            {
              std::wstring::append((__int64)lpValueName, cchValueName - v37, 0LL);
            }
            else
            {
              v37 = cchValueName;
              v12 = lpValueName;
              if ( v38 >= 8 )
                v12 = (LPWSTR *)lpValueName[0];
              *((_WORD *)v12 + cchValueName) = 0;
            }
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v33,
              (Microsoft::Diagnostics::SettingsManager *)((char *)this + 288));
            std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
              (char *)this + 64,
              &v29,
              lpValueName);
            v14 = v29;
            if ( v29 == *((_QWORD *)this + 9) )
            {
              v30 = lpValueName;
              std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<std::wstring const &>,std::tuple<>>(
                (_QWORD *)this + 8,
                (__int64)&v31,
                v13,
                (__int64 *)&v30);
              v14 = v31;
            }
            else
            {
              v31 = v29;
              v32 = 0;
            }
            *(_QWORD *)(v14 + 48) = *(_QWORD *)Data;
            v15 = lpValueName;
            if ( v38 >= 8 )
              v15 = (LPWSTR *)lpValueName[0];
            LOWORD(lpcbMaxValueNameLen) = 1;
            LOWORD(lpcValues) = 0;
            LOWORD(lpcbMaxClassLen) = 0;
            LOWORD(lpcbMaxSubKeyLen) = 2;
            LOWORD(lpcSubKeysa) = 2;
            Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
              this,
              L"telemetry",
              v15,
              1LL,
              lpcSubKeysa,
              lpcbMaxSubKeyLen,
              lpcbMaxClassLen,
              lpcValues,
              lpcbMaxValueNameLen);
            ++v8;
            if ( v34 )
            {
              v16 = _Mtx_unlock(v33);
              if ( v16 )
                std::_Throw_C_error(v16);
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
                  3143LL,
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
        (void *)0xC00,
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
                           (void *)0xC4C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
