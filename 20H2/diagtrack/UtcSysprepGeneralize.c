/*
 * XREFs of UtcSysprepGeneralize @ 0x180167630
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180167090 (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800D6E50 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801540F4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@0AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x1801649C0 (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ??$emplace_back@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x180164EB4 (--$emplace_back@AEBVsz_wstring_view@@@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ??$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBVsz_wstring_view@@0$$QEA_N$$QEAH@Z @ 0x180164EF8 (--$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@-$vector@V-$tuple@V-$basic_string@_WU-$char_trait.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801655C0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18016667C (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180166CE8 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801671D4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1801671FC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E5C90 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1801E6C30 (-CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E6F60 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     _alloca_probe @ 0x1802A8920 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=5
__int64 UtcSysprepGeneralize()
{
  int v0; // eax
  wil *v1; // rcx
  int v2; // eax
  ULONG v3; // eax
  const WCHAR *v4; // rcx
  const char *v5; // r9
  int v6; // eax
  int TopLevelAutoLoggerRegistryKey; // eax
  __int64 v8; // rcx
  __int64 v9; // r9
  char *v10; // rsi
  __int64 i; // rbx
  _QWORD *v12; // rcx
  __m128i v13; // rax
  __int64 v14; // rax
  const WCHAR *v15; // rdx
  LPCWSTR j; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  int Key; // eax
  char *k; // rbx
  _QWORD *v21; // rcx
  __m128i v22; // rax
  __int64 v23; // rax
  int v25; // eax
  int dwOptions; // [rsp+20h] [rbp-1158h]
  _BYTE v27[8]; // [rsp+30h] [rbp-1148h] BYREF
  int v28[2]; // [rsp+38h] [rbp-1140h] BYREF
  __m128i v29; // [rsp+40h] [rbp-1138h] BYREF
  __m128i v30; // [rsp+50h] [rbp-1128h] BYREF
  __int128 v31; // [rsp+60h] [rbp-1118h] BYREF
  __int64 v32; // [rsp+70h] [rbp-1108h]
  int v33[4]; // [rsp+80h] [rbp-10F8h] BYREF
  int v34[4]; // [rsp+90h] [rbp-10E8h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+A0h] [rbp-10D8h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-10C8h]
  unsigned __int64 v37; // [rsp+B8h] [rbp-10C0h]
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-10B8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+E0h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1178h] [rbp+0h]

  try
  {
    v0 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3F9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::Os::StopDiagTrackService() >= 0 )
    {
      v29 = *(__m128i *)&off_1802DAAC8;
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v29);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3FF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      memset_0(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 120;
      Properties.LogFileNameOffset = 2168;
      Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid;
      v3 = StopTraceW(0LL, Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, &Properties);
      if ( v3 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          1031LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v3);
      std::wstring::wstring(
        lpFileName,
        (__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
      v4 = (const WCHAR *)lpFileName;
      if ( v37 >= 8 )
        v4 = lpFileName[0];
      if ( !DeleteFileW(v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x40C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v5);
      std::wstring::_Tidy_deallocate((char **)lpFileName);
      v6 = Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState();
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x418,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v6);
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
      if ( TopLevelAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x419,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
      Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        &s_microsoftTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0xE00000000000uLL,
        0);
      Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        &s_microsoftWlanTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0xE0000000uLL,
        0);
      v29 = *(__m128i *)&off_1802DAAA8;
      v30 = *(__m128i *)&off_1802DAA98;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, &v30, &v29, v9);
      *(_OWORD *)lpFileName = 0LL;
      v36 = 0LL;
      std::vector<std::wstring>::emplace_back<sz_wstring_view const &>((__int64)lpFileName, (__m128i *)&off_1802DAA88);
      std::vector<std::wstring>::emplace_back<sz_wstring_view const &>((__int64)lpFileName, (__m128i *)&off_1802DAA78);
      std::vector<std::wstring>::emplace_back<sz_wstring_view const &>((__int64)lpFileName, (__m128i *)&off_1802DAA68);
      v31 = 0LL;
      v32 = 0LL;
      v28[0] = 0;
      v27[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v31,
        (__m128i *)&off_1802DAA88,
        (__m128i *)&off_1802DAA58,
        v27,
        v28);
      v28[0] = 0;
      v27[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v31,
        (__m128i *)&off_1802DAA68,
        (__m128i *)&off_1802DAA48,
        v27,
        v28);
      v28[0] = 0;
      v27[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v31,
        (__m128i *)&off_1802DAA78,
        (__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName,
        v27,
        v28);
      v28[0] = 0;
      v27[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v31,
        (__m128i *)&off_1802DAA78,
        (__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName,
        v27,
        v28);
      v10 = (char *)v31;
      for ( i = v31; i != *((_QWORD *)&v31 + 1); i += 72LL )
      {
        v12 = (_QWORD *)(i + 40);
        v13.m128i_i64[0] = i + 8;
        v28[0] = 0;
        v13.m128i_i64[1] = *(_QWORD *)(i + 24);
        if ( *(_QWORD *)(i + 32) >= 8uLL )
          v13.m128i_i64[0] = *(_QWORD *)v13.m128i_i64[0];
        v30 = v13;
        *(__m128i *)v34 = v13;
        v14 = *(_QWORD *)(i + 56);
        if ( *(_QWORD *)(i + 64) >= 8uLL )
          v12 = (_QWORD *)*v12;
        v29.m128i_i64[0] = (__int64)v12;
        v29.m128i_i64[1] = v14;
        *(__m128i *)v33 = v29;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v33, v34, v28) >= 0 )
        {
          *(_BYTE *)(i + 4) = 1;
          *(_DWORD *)i = v28[0];
        }
      }
      std::wstring::wstring(lpSubKey, (__m128i *)&off_1802DAA88);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpSubKey, 1);
      v15 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v15 = lpSubKey[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v15) )
      {
        for ( j = lpFileName[0]; j != lpFileName[1]; j += 16 )
        {
          *(_QWORD *)v28 = 0LL;
          v17 = *((_QWORD *)j + 2);
          v18 = (__int64)j;
          if ( *((_QWORD *)j + 3) >= 8uLL )
            v18 = *(_QWORD *)j;
          v29.m128i_i64[0] = v18;
          v29.m128i_i64[1] = v17;
          *(__m128i *)v33 = v29;
          Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__m128i *)v33,
                  (HKEY *)v28,
                  0LL,
                  dwOptions,
                  0);
          if ( Key < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x455,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)Key);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)v28);
        }
        for ( k = v10; k != *((char **)&v31 + 1); k += 72 )
        {
          v21 = k + 40;
          v22.m128i_i64[0] = (__int64)(k + 8);
          if ( k[4] )
          {
            if ( *((_QWORD *)k + 4) >= 8uLL )
              v22.m128i_i64[0] = *(_QWORD *)v22.m128i_i64[0];
            v22.m128i_i64[1] = *((_QWORD *)k + 3);
            v29 = v22;
            v23 = *((_QWORD *)k + 7);
            if ( *((_QWORD *)k + 8) >= 8uLL )
              v21 = (_QWORD *)*v21;
            v30.m128i_i64[0] = (__int64)v21;
            v30.m128i_i64[1] = v23;
            *(__m128i *)v33 = v29;
            *(__m128i *)v34 = v30;
            Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v34,
              (__m128i *)v33,
              *(unsigned int *)k,
              0);
          }
        }
      }
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      if ( v10 )
      {
        std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
          (__int64)v10,
          *((__int64 *)&v31 + 1));
        std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)(72 * ((v32 - (__int64)v10) / 72)));
      }
      std::vector<std::wstring>::_Tidy((char **)lpFileName);
    }
  }
  catch ( ... )
  {
    v25 = wil::ResultFromCaughtException(v1);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x467,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v25);
  }
  return 0LL;
}
