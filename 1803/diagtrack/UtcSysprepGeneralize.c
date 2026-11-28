/*
 * XREFs of UtcSysprepGeneralize @ 0x1800383A0
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x180037864 (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x18001D970 (_alloca_probe.c)
 *     ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@1@AEBQEBG0$$QEA_N$$QEAH@Z @ 0x1800343AC (--$emplace_back@AEBQEBGAEBQEBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180034580 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x18003534C (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800356D0 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800357A0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180036CC4 (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180037290 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180037A58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180037AEC (-_Tidy@-$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@UTagD.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F430 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1800E5C94 (-CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800E6010 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1800E65AC (-DeleteAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=20
__int64 UtcSysprepGeneralize()
{
  int v0; // eax
  wil *v1; // rcx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  const WCHAR *v6; // rcx
  const char *v7; // r9
  ULONG v8; // eax
  const WCHAR *v9; // rcx
  const char *v10; // r9
  int v11; // eax
  int TopLevelAutoLoggerRegistryKey; // eax
  HKEY v13; // rcx
  __int64 v14; // rdi
  __int64 i; // rsi
  const WCHAR *v16; // rdx
  const WCHAR *v17; // r8
  const WCHAR *v18; // rdx
  LPCWSTR j; // rsi
  const WCHAR *v20; // rdx
  int Key; // eax
  const unsigned __int16 *v22; // rdx
  const WCHAR *v23; // r8
  int v25; // eax
  int v26; // [rsp+20h] [rbp-1168h]
  _BYTE v27[8]; // [rsp+30h] [rbp-1158h] BYREF
  HKEY hKey[2]; // [rsp+38h] [rbp-1150h] BYREF
  LPCWSTR v29[2]; // [rsp+48h] [rbp-1140h] BYREF
  __int64 v30; // [rsp+58h] [rbp-1130h]
  unsigned __int64 v31; // [rsp+60h] [rbp-1128h]
  LPCWSTR lpSubKey[4]; // [rsp+68h] [rbp-1120h] BYREF
  __int128 v33; // [rsp+88h] [rbp-1100h] BYREF
  __int64 v34; // [rsp+98h] [rbp-10F0h]
  __int128 *v35; // [rsp+C0h] [rbp-10C8h]
  LPCWSTR lpFileName[5]; // [rsp+C8h] [rbp-10C0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+F0h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1188h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  try
  {
    v0 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        906LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::Os::StopDiagTrackService() >= 0 )
    {
      std::wstring::wstring((char *)v29, L"*.db");
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%");
      v2 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)lpSubKey, (__int64)v29);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          912LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::wstring((char *)v29, L"*.etl");
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%\\LocalTraceStore\\");
      v3 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)lpSubKey, (__int64)v29);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          915LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v3);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::wstring((char *)v29, L"*.xml");
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v4 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)lpSubKey, (__int64)v29);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          920LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v4);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::wstring((char *)v29, L"*.new");
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%\\DownloadedScenarios");
      v5 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)lpSubKey, (__int64)v29);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          921LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v5);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackStorageRoot%\\DownloadedSettings");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpSubKey, 1);
      std::wstring::wstring((char *)v29, L"*.json");
      *(_QWORD *)&v33 = off_1801FB5A8;
      v35 = &v33;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)lpSubKey, (__int64)v29, (__int64)&v33);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::wstring((char *)v29, L"*.bk");
      *(_QWORD *)&v33 = off_1801FB578;
      v35 = &v33;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)lpSubKey, (__int64)v29, (__int64)&v33);
      std::wstring::_Tidy_deallocate((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::wstring::wstring((char *)lpFileName, L"%DiagtrackStorageRoot%\\parse.dat");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
      v6 = (const WCHAR *)lpFileName;
      if ( lpFileName[3] >= (LPCWSTR)8 )
        v6 = lpFileName[0];
      if ( !DeleteFileW(v6) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3C7,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v7);
      memset_0(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 120;
      Properties.LogFileNameOffset = 2168;
      Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionGuid;
      v8 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
      if ( v8 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          975LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v8);
      std::wstring::wstring(
        (char *)v29,
        L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v29, 1);
      v9 = (const WCHAR *)v29;
      if ( v31 >= 8 )
        v9 = v29[0];
      if ( !DeleteFileW(v9) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x3D4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v10);
      std::wstring::_Tidy_deallocate((__int64)v29);
      v11 = Microsoft::Diagnostics::ScenarioManager::DeleteAutoLoggerRegistryKey();
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          992LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v11);
      TopLevelAutoLoggerRegistryKey = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey();
      if ( TopLevelAutoLoggerRegistryKey < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          993LL,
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
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(
        v13,
        L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
        L"RacSampleNumber");
      *(_OWORD *)v29 = 0LL;
      v30 = 0LL;
      std::wstring::wstring((char *)&v33, L"%DiagtrackRegistryRoot%");
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)v29, (__int64)&v33);
      std::wstring::_Tidy_deallocate((__int64)&v33);
      std::wstring::wstring((char *)&v33, L"%DiagtrackRegistryRoot%\\TraceManager");
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)v29, (__int64)&v33);
      std::wstring::_Tidy_deallocate((__int64)&v33);
      std::wstring::wstring((char *)&v33, L"%DiagtrackRegistryRoot%\\TriggerListener");
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64 *)v29, (__int64)&v33);
      std::wstring::_Tidy_deallocate((__int64)&v33);
      v33 = 0LL;
      v34 = 0LL;
      LODWORD(hKey[0]) = 0;
      v27[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const * const &,unsigned short const * const &,bool,int>(
        (__int64)&v33,
        off_1801FE0B8,
        off_1801FE0A8,
        v27,
        hKey);
      LODWORD(hKey[0]) = 0;
      v27[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<unsigned short const * const &,unsigned short const * const &,bool,int>(
        (__int64)&v33,
        off_1801FE0B0,
        off_1801FE0A0,
        v27,
        hKey);
      v14 = v33;
      for ( i = v33; i != *((_QWORD *)&v33 + 1); i += 72LL )
      {
        v16 = (const WCHAR *)(i + 40);
        if ( *(_QWORD *)(i + 64) >= 8uLL )
          v16 = *(const WCHAR **)v16;
        v17 = (const WCHAR *)(i + 8);
        if ( *(_QWORD *)(i + 32) >= 8uLL )
          v17 = *(const WCHAR **)v17;
        LODWORD(hKey[0]) = 0;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v16, v17, (unsigned int *)hKey) >= 0 )
        {
          *(_BYTE *)(i + 4) = 1;
          *(_DWORD *)i = hKey[0];
        }
      }
      std::wstring::wstring((char *)lpSubKey, L"%DiagtrackRegistryRoot%");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpSubKey, 1);
      v18 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v18 = lpSubKey[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v18) )
      {
        for ( j = v29[0]; j != v29[1]; j += 16 )
        {
          hKey[0] = 0LL;
          v20 = j;
          if ( *((_QWORD *)j + 3) >= 8uLL )
            v20 = *(const WCHAR **)j;
          Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v20, hKey, 0LL, v26, 0);
          if ( Key < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1054LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)Key);
          if ( hKey[0] )
            RegCloseKey(hKey[0]);
        }
        while ( v14 != *((_QWORD *)&v33 + 1) )
        {
          v22 = (const unsigned __int16 *)(v14 + 40);
          if ( *(_QWORD *)(v14 + 64) >= 8uLL )
            v22 = *(const unsigned __int16 **)v22;
          v23 = (const WCHAR *)(v14 + 8);
          if ( *(_QWORD *)(v14 + 32) >= 8uLL )
            v23 = *(const WCHAR **)v23;
          if ( *(_BYTE *)(v14 + 4) )
            Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, v22, v23, *(_DWORD *)v14, 0);
          v14 += 72LL;
        }
      }
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Tidy((__int64)&v33);
      std::vector<std::wstring>::_Tidy((__int64)v29);
      std::wstring::_Tidy_deallocate((__int64)lpFileName);
    }
  }
  catch ( ... )
  {
    v25 = wil::ResultFromCaughtException(v1);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1077LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v25);
  }
  return 0LL;
}
