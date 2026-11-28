/*
 * XREFs of ?LoadPreviouslyRegisteredSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AFFB4
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x1800A8454 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180012BC0 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008BFD4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::LoadPreviouslyRegisteredSettingsEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  int v6; // eax
  __int64 *i; // rbx
  __int64 *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  const WCHAR *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  int v14; // eax
  UINT32 cData; // [rsp+20h] [rbp-D8h]
  HKEY hKey; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+38h] [rbp-C0h] BYREF
  __m128i v18; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v19; // [rsp+60h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-88h]
  _Mtx_t v21; // [rsp+78h] [rbp-80h] BYREF
  char v22; // [rsp+80h] [rbp-78h]
  __int64 v23; // [rsp+88h] [rbp-70h]
  __m128i v24; // [rsp+90h] [rbp-68h] BYREF
  __int64 (__fastcall **pData)(); // [rsp+A0h] [rbp-58h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-50h]
  char v27[16]; // [rsp+C0h] [rbp-38h] BYREF
  __int128 *v28; // [rsp+D0h] [rbp-28h]
  __int64 p_pData; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v23 = -2LL;
  hKey = 0LL;
  v18 = *(__m128i *)&off_180267750;
  try
  {
    v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
           HKEY_LOCAL_MACHINE,
           (__int128 *)v18.m128i_i8,
           &hKey,
           0LL,
           cData,
           0);
    v3 = v2;
    if ( v2 >= 0 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v21,
        (Microsoft::Diagnostics::SettingsManager *)((char *)this + 608));
      v19 = 0LL;
      v20 = 0LL;
      *(_QWORD *)&v17 = &v19;
      *((_QWORD *)&v17 + 1) = this;
      pData = off_18026AEF8;
      v26 = v17;
      p_pData = (__int64)&pData;
      v18 = *(__m128i *)&off_180267750;
      v6 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v18, (__int64)&pData, 1, 0xF003Fu);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3235LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
          (const char *)(unsigned int)v6);
      v8 = (__int64 *)*((_QWORD *)&v19 + 1);
      for ( i = (__int64 *)v19; i != v8; i += 4 )
      {
        v9 = (__int64)i;
        if ( (unsigned __int64)i[3] >= 8 )
          v9 = *i;
        v10 = i[2];
        v18.m128i_i64[0] = v9;
        v18.m128i_i64[1] = v10;
        v24 = v18;
        LODWORD(v17) = Microsoft::Diagnostics::Utils::Registry::DeleteTree(hKey, &v24, 1);
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          v11 = (const WCHAR *)std::wstring::c_str(i);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v11);
          v28 = &v17;
          p_pData = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AD7FA, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
      }
      std::vector<std::wstring>::_Tidy((__int64 *)&v19);
      if ( v22 )
      {
        v14 = _Mtx_unlock(v21);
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
        (void *)0xC87,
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
                           (void *)0xCB4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
