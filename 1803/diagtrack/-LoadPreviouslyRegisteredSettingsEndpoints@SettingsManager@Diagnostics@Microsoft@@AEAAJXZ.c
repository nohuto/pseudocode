/*
 * XREFs of ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180094F78
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x18008E4AC (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x180074610 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x180091574 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  int v6; // eax
  unsigned __int16 *i; // rbx
  unsigned __int16 *v8; // rdi
  const unsigned __int16 *v9; // rdx
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  int v14; // eax
  UINT32 cData; // [rsp+20h] [rbp-D8h]
  HKEY hKey; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A0h]
  _Mtx_t v20; // [rsp+60h] [rbp-98h] BYREF
  char v21; // [rsp+68h] [rbp-90h]
  __int64 v22; // [rsp+70h] [rbp-88h]
  _QWORD v23[5]; // [rsp+78h] [rbp-80h] BYREF
  __int64 (__fastcall **pData)(); // [rsp+A0h] [rbp-58h] BYREF
  __int128 v25; // [rsp+A8h] [rbp-50h]
  char v26[16]; // [rsp+C0h] [rbp-38h] BYREF
  __int128 *v27; // [rsp+D0h] [rbp-28h]
  __int64 p_pData; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v22 = -2LL;
  try
  {
    hKey = 0LL;
    v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\SettingsRequests",
           &hKey,
           0LL,
           cData,
           0);
    v3 = v2;
    if ( v2 >= 0 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v20,
        (Microsoft::Diagnostics::SettingsManager *)((char *)this + 656));
      v18 = 0LL;
      v19 = 0LL;
      std::wstring::wstring((char *)v23, L"%DiagtrackRegistryRoot%\\SettingsRequests");
      *(_QWORD *)&v17 = &v18;
      *((_QWORD *)&v17 + 1) = this;
      pData = off_1801FBC70;
      v25 = v17;
      p_pData = (__int64)&pData;
      v6 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(v23, (HKEY)&pData, 1, 0xF003Fu);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3187LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v6);
      std::wstring::_Tidy_deallocate((__int64)v23);
      v8 = (unsigned __int16 *)*((_QWORD *)&v18 + 1);
      for ( i = (unsigned __int16 *)v18; i != v8; i += 16 )
      {
        v9 = i;
        if ( *((_QWORD *)i + 3) >= 8uLL )
          v9 = *(const unsigned __int16 **)i;
        LODWORD(v17) = Microsoft::Diagnostics::Utils::Registry::DeleteTree(hKey, v9, 1);
        if ( (unsigned int)hProvider > 2
          && (qword_1802D0100 & 0x200) != 0
          && (qword_1802D0108 & 0x200) == qword_1802D0108 )
        {
          v11 = (const WCHAR *)std::wstring::c_str(i);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v11);
          v27 = &v17;
          p_pData = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CBA5, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
      }
      std::vector<std::wstring>::_Tidy((__int64)&v18);
      if ( v21 )
      {
        v14 = _Mtx_unlock(v20);
        if ( v14 )
          std::_Throw_C_error(v14);
      }
      if ( hKey )
        RegCloseKey(hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC57,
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
                           (void *)0xC84,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
