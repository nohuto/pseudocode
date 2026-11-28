/*
 * XREFs of UtcSysprepGeneralize @ 0x180045E70
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180044DCC (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800404DC (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 *     ??$emplace_back@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@0$$QEA_N$$QEAH@Z @ 0x180040564 (--$emplace_back@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV12@_NH@-$vector@V-$tu.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041DE8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180041FAC (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180043EE4 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180044658 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800452C4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180045354 (-_Tidy@-$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTagD.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x18010F95C (-CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010FCD8 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x180110204 (-DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 UtcSysprepGeneralize()
{
  int v0; // eax
  wil *v1; // rcx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  LPCWSTR *v7; // rax
  LPCWSTR *v8; // rdx
  LPCWSTR *v9; // rax
  LPCWSTR *v10; // rdx
  const WCHAR *v11; // rcx
  const char *v12; // r9
  const WCHAR *v13; // rdx
  ULONG v14; // eax
  const WCHAR *v15; // rcx
  const char *v16; // r9
  int v17; // eax
  int TopLevelAutoLoggerRegistryKey; // eax
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 i; // rsi
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  const WCHAR *v26; // rdx
  LPCWSTR j; // rsi
  __int64 v28; // rcx
  __int64 v29; // rax
  int Key; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rax
  int v36; // eax
  int v37; // [rsp+20h] [rbp-11F8h]
  _BYTE v38[16]; // [rsp+30h] [rbp-11E8h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-11D8h] BYREF
  __m128i v40; // [rsp+50h] [rbp-11C8h] BYREF
  __m128i v41; // [rsp+60h] [rbp-11B8h] BYREF
  __int128 v42; // [rsp+70h] [rbp-11A8h] BYREF
  __int64 v43; // [rsp+80h] [rbp-1198h]
  int v44[4]; // [rsp+90h] [rbp-1188h] BYREF
  int v45[4]; // [rsp+A0h] [rbp-1178h] BYREF
  _BYTE v46[64]; // [rsp+B0h] [rbp-1168h] BYREF
  char v47; // [rsp+F0h] [rbp-1128h]
  __int64 v48; // [rsp+F8h] [rbp-1120h]
  LPCWSTR v49[2]; // [rsp+100h] [rbp-1118h] BYREF
  __m128i si128; // [rsp+110h] [rbp-1108h]
  LPCWSTR InstanceName[2]; // [rsp+120h] [rbp-10F8h] BYREF
  __m128i v52; // [rsp+130h] [rbp-10E8h]
  LPCWSTR *v53; // [rsp+158h] [rbp-10C0h]
  LPCWSTR lpFileName[2]; // [rsp+160h] [rbp-10B8h] BYREF
  __m128i v55; // [rsp+170h] [rbp-10A8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+180h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1218h] [rbp+0h]

  v48 = -2LL;
  try
  {
    v0 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        920LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::Os::StopDiagTrackService() >= 0 )
    {
      v40 = *(__m128i *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
      v41 = *(__m128i *)&off_1802676D0;
      v2 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v41, (__int128 *)v40.m128i_i8);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          926LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      v40 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_etlFilePattern;
      v41 = *(__m128i *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
      v3 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v41, (__int128 *)v40.m128i_i8);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          929LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v3);
      v40 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      v41 = *(__m128i *)&off_18026EAD0;
      v4 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v41, (__int128 *)v40.m128i_i8);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          934LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v4);
      hKey[0] = (HKEY)L"*.new";
      hKey[1] = (HKEY)5;
      v40 = *(__m128i *)hKey;
      v41 = *(__m128i *)&off_18026EAD0;
      v5 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v41, (__int128 *)v40.m128i_i8);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          935LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v5);
      hKey[0] = (HKEY)L"*.*";
      hKey[1] = (HKEY)3;
      v40 = *(__m128i *)hKey;
      v41 = *(__m128i *)&off_18026EAE0;
      v6 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v41, (__int128 *)v40.m128i_i8);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          936LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v6);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v49[0]) = 0;
      std::wstring::assign((char *)v49, L"%DiagtrackStorageRoot%\\DownloadedSettings", 0x29uLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v49, 1);
      InstanceName[0] = (LPCWSTR)off_18026A888;
      v53 = InstanceName;
      memset_0(v46, 0, 0x48uLL);
      v46[0] = 0;
      v47 = 0;
      v40 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_settingsWildcard;
      v7 = v49;
      if ( si128.m128i_i64[1] >= 8uLL )
        v7 = (LPCWSTR *)v49[0];
      hKey[0] = (HKEY)v7;
      hKey[1] = (HKEY)si128.m128i_i64[0];
      v41 = *(__m128i *)hKey;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__int128 *)v41.m128i_i8,
        &v40,
        (__int64)InstanceName,
        (__int64)v46);
      if ( v53 )
      {
        v8 = InstanceName;
        LOBYTE(v8) = v53 != InstanceName;
        (*((void (__fastcall **)(LPCWSTR *, LPCWSTR *))*v53 + 4))(v53, v8);
      }
      InstanceName[0] = (LPCWSTR)off_18026A858;
      v53 = InstanceName;
      memset_0(v46, 0, 0x48uLL);
      v46[0] = 0;
      v47 = 0;
      v40 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_backupWildcard;
      v9 = v49;
      if ( si128.m128i_i64[1] >= 8uLL )
        v9 = (LPCWSTR *)v49[0];
      hKey[0] = (HKEY)v9;
      hKey[1] = (HKEY)si128.m128i_i64[0];
      v41 = *(__m128i *)hKey;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__int128 *)v41.m128i_i8,
        &v40,
        (__int64)InstanceName,
        (__int64)v46);
      if ( v53 )
      {
        v10 = InstanceName;
        LOBYTE(v10) = v53 != InstanceName;
        (*((void (__fastcall **)(LPCWSTR *, LPCWSTR *))*v53 + 4))(v53, v10);
      }
      std::wstring::_Tidy_deallocate((__int64)v49);
      v55 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpFileName[0]) = 0;
      std::wstring::assign(
        (char *)lpFileName,
        Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename,
        0x20uLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
      v11 = (const WCHAR *)lpFileName;
      if ( v55.m128i_i64[1] >= 8uLL )
        v11 = lpFileName[0];
      if ( !DeleteFileW(v11) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3D6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v12);
      memset_0(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 120;
      Properties.LogFileNameOffset = 2168;
      Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid;
      v52 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(InstanceName[0]) = 0;
      std::wstring::assign(
        (char *)InstanceName,
        Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName,
        0x1DuLL);
      v13 = (const WCHAR *)InstanceName;
      if ( v52.m128i_i64[1] >= 8uLL )
        v13 = InstanceName[0];
      v14 = StopTraceW(0LL, v13, &Properties);
      if ( v14 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          990LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v14);
      std::wstring::_Tidy_deallocate((__int64)InstanceName);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v49[0]) = 0;
      std::wstring::assign(
        (char *)v49,
        Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation,
        0x4FuLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v49, 1);
      v15 = (const WCHAR *)v49;
      if ( si128.m128i_i64[1] >= 8uLL )
        v15 = v49[0];
      if ( !DeleteFileW(v15) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3E3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v16);
      std::wstring::_Tidy_deallocate((__int64)v49);
      v17 = Microsoft::Diagnostics::ScenarioManager::DeleteAutoLoggerRegistryKey();
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1007LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v17);
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
      if ( TopLevelAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1008LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)TopLevelAutoLoggerRegistryKey);
      Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        &s_microsoftTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0LL,
        0);
      Microsoft::Diagnostics::ScenarioManager::CreateForwarderAutoLoggerRegistryKey(
        &s_microsoftWlanTelemetryGroupId,
        0xFFu,
        0x3B1u,
        0LL,
        0);
      v40 = *(__m128i *)&off_18026EA70;
      v41 = *(__m128i *)&off_18026EA60;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v19, &v41, &v40);
      *(_OWORD *)v49 = 0LL;
      si128.m128i_i64[0] = 0LL;
      std::vector<std::wstring>::emplace_back<std::wstring_view &>((__int64)v49, (__m128i *)&off_18026EA40);
      std::vector<std::wstring>::emplace_back<std::wstring_view &>((__int64)v49, (__m128i *)&off_18026EA50);
      std::vector<std::wstring>::emplace_back<std::wstring_view &>((__int64)v49, (__m128i *)&off_18026EA30);
      v42 = 0LL;
      v43 = 0LL;
      LODWORD(hKey[0]) = 0;
      v38[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<std::wstring_view const &,std::wstring_view const &,bool,int>(
        (__int64 *)&v42,
        (__m128i *)&off_18026EA40,
        (__m128i *)&off_18026EA20,
        v38,
        hKey);
      LODWORD(hKey[0]) = 0;
      v38[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<std::wstring_view const &,std::wstring_view const &,bool,int>(
        (__int64 *)&v42,
        (__m128i *)&off_18026EA30,
        (__m128i *)&off_18026EA10,
        v38,
        hKey);
      LODWORD(hKey[0]) = 0;
      v38[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<std::wstring_view const &,std::wstring_view const &,bool,int>(
        (__int64 *)&v42,
        (__m128i *)&off_18026EA50,
        (__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName,
        v38,
        hKey);
      LODWORD(hKey[0]) = 0;
      v38[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<std::wstring_view const &,std::wstring_view const &,bool,int>(
        (__int64 *)&v42,
        (__m128i *)&off_18026EA50,
        (__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName,
        v38,
        hKey);
      v20 = v42;
      for ( i = v42; i != *((_QWORD *)&v42 + 1); i += 72LL )
      {
        LODWORD(hKey[0]) = 0;
        v22 = i + 8;
        if ( *(_QWORD *)(i + 32) >= 8uLL )
          v22 = *(_QWORD *)(i + 8);
        v23 = *(_QWORD *)(i + 24);
        v41.m128i_i64[0] = v22;
        v41.m128i_i64[1] = v23;
        *(__m128i *)v45 = v41;
        v24 = i + 40;
        if ( *(_QWORD *)(i + 64) >= 8uLL )
          v24 = *(_QWORD *)(i + 40);
        v25 = *(_QWORD *)(i + 56);
        v40.m128i_i64[0] = v24;
        v40.m128i_i64[1] = v25;
        *(__m128i *)v44 = v40;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                    HKEY_LOCAL_MACHINE,
                    (__int128 *)v44,
                    (__m128i *)v45,
                    hKey) >= 0 )
        {
          *(_BYTE *)(i + 4) = 1;
          *(_DWORD *)i = hKey[0];
        }
      }
      v52 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(InstanceName[0]) = 0;
      std::wstring::assign((char *)InstanceName, L"%DiagtrackRegistryRoot%", 0x17uLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)InstanceName, 1);
      v26 = (const WCHAR *)InstanceName;
      if ( v52.m128i_i64[1] >= 8uLL )
        v26 = InstanceName[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v26) )
      {
        for ( j = v49[0]; j != v49[1]; j += 16 )
        {
          hKey[0] = 0LL;
          v28 = (__int64)j;
          if ( *((_QWORD *)j + 3) >= 8uLL )
            v28 = *(_QWORD *)j;
          v29 = *((_QWORD *)j + 2);
          v40.m128i_i64[0] = v28;
          v40.m128i_i64[1] = v29;
          *(__m128i *)v44 = v40;
          Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v44,
                  hKey,
                  0LL,
                  v37,
                  0);
          if ( Key < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1068LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)Key);
          if ( hKey[0] )
            RegCloseKey(hKey[0]);
        }
        while ( v20 != *((_QWORD *)&v42 + 1) )
        {
          if ( *(_BYTE *)(v20 + 4) )
          {
            v31 = v20 + 8;
            if ( *(_QWORD *)(v20 + 32) >= 8uLL )
              v31 = *(_QWORD *)(v20 + 8);
            v32 = *(_QWORD *)(v20 + 24);
            v40.m128i_i64[0] = v31;
            v40.m128i_i64[1] = v32;
            *(__m128i *)v44 = v40;
            v33 = v20 + 40;
            if ( *(_QWORD *)(v20 + 64) >= 8uLL )
              v33 = *(_QWORD *)(v20 + 40);
            v34 = *(_QWORD *)(v20 + 56);
            v41.m128i_i64[0] = v33;
            v41.m128i_i64[1] = v34;
            *(__m128i *)v45 = v41;
            Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)v45,
              (__m128i *)v44,
              *(_DWORD *)v20,
              0);
          }
          v20 += 72LL;
        }
      }
      std::wstring::_Tidy_deallocate((__int64)InstanceName);
      std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Tidy((char **)&v42);
      std::vector<std::wstring>::_Tidy((__int64 *)v49);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
    }
  }
  catch ( ... )
  {
    v36 = wil::ResultFromCaughtException(v1);
    if ( v36 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1086LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v36);
  }
  return 0LL;
}
