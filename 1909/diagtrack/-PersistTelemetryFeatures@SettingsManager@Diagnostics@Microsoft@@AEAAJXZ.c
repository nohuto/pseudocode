/*
 * XREFs of ?PersistTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AC1F4
 * Callers:
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A10D8 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PersistTelemetryFeatures(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  unsigned __int32 v6; // eax
  unsigned int v7; // ebx
  __int64 *v8; // rbx
  __int64 v9; // rax
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  int lpData; // [rsp+20h] [rbp-38h]
  _Mtx_t v16[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+70h] [rbp+18h] BYREF

  hKey = 0LL;
  *(_OWORD *)v16 = *(_OWORD *)&off_18029F040;
  try
  {
    v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, (__int128 *)v16, &hKey, 0LL, lpData, 0);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v6 = RegDeleteTreeW(hKey, 0LL);
      if ( v6 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               3594LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
               (const char *)v6);
        if ( hKey )
          RegCloseKey(hKey);
        result = v7;
      }
      else
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)v16,
          (Microsoft::Diagnostics::SettingsManager *)((char *)this + 232));
        v8 = (__int64 *)*((_QWORD *)this + 7);
        v9 = *v8;
        v19 = *v8;
        while ( (__int64 *)v9 != v8 )
        {
          v10 = (const WCHAR *)(v9 + 32);
          if ( *(_QWORD *)(v9 + 56) >= 8uLL )
            v10 = *(const WCHAR **)(v9 + 32);
          v11 = RegSetValueExW(hKey, v10, 0, 0xBu, (const BYTE *)(v9 + 64), 8u);
          if ( v11 )
          {
            v12 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    3604LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                    (const char *)v11);
            if ( LOBYTE(v16[1]) )
            {
              v13 = _Mtx_unlock(v16[0]);
              if ( v13 )
                std::_Throw_C_error(v13);
            }
            if ( hKey )
              RegCloseKey(hKey);
            return v12;
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v19);
          v9 = v19;
        }
        if ( LOBYTE(v16[1]) )
        {
          v14 = _Mtx_unlock(v16[0]);
          if ( v14 )
            std::_Throw_C_error(v14);
        }
        if ( hKey )
          RegCloseKey(hKey);
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE08,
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
                           (void *)0xE19,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
