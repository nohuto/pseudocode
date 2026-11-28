/*
 * XREFs of ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801565A8
 * Callers:
 *     ?StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18015BC20 (-StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBF@Z @ 0x180060198 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?GetAutologgerLocation@ETWConsumer@Diagnostics@Microsoft@@SA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180157DC4 (-GetAutologgerLocation@ETWConsumer@Diagnostics@Microsoft@@SA-BV-$basic_string@GU-$char_traits@G@.c)
 *     ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18015A1D0 (-ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015A2E8 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G@.c)
 *     ?SettingsAvailable@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18015B48C (-SettingsAvailable@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BDAAC (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801BDB00 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2,
        bool a3)
{
  char v4; // r12
  const GUID *v5; // r8
  const GUID *v6; // r9
  const char *v7; // r9
  __int64 result; // rax
  char v9; // r12
  const WCHAR *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  const WCHAR *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  UINT32 cData; // [rsp+20h] [rbp-468h]
  int pData; // [rsp+28h] [rbp-460h]
  int v22; // [rsp+30h] [rbp-458h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-450h] BYREF
  char v24; // [rsp+40h] [rbp-448h]
  __int128 v25; // [rsp+48h] [rbp-440h] BYREF
  __int128 v26; // [rsp+58h] [rbp-430h] BYREF
  __int64 v27; // [rsp+68h] [rbp-420h]
  _BYTE v28[32]; // [rsp+70h] [rbp-418h] BYREF
  _BYTE v29[32]; // [rsp+90h] [rbp-3F8h] BYREF
  LPCWSTR pszPath[4]; // [rsp+B0h] [rbp-3D8h] BYREF
  LPCWSTR v31[4]; // [rsp+D0h] [rbp-3B8h] BYREF
  _BYTE v32[672]; // [rsp+F0h] [rbp-398h] BYREF
  __int128 v33[4]; // [rsp+390h] [rbp-F8h] BYREF
  _BYTE v34[32]; // [rsp+3D0h] [rbp-B8h] BYREF
  _BYTE v35[32]; // [rsp+3F0h] [rbp-98h] BYREF
  _BYTE v36[32]; // [rsp+410h] [rbp-78h] BYREF
  _BYTE v37[32]; // [rsp+430h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  v27 = -2LL;
  try
  {
    v4 = dword_1802D6908;
    TokenHandle = 0LL;
    v24 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, a2, a3);
    *((_WORD *)this + 164) = 0;
    *((_DWORD *)this + 85) = 0;
    if ( Microsoft::Diagnostics::ScenarioManager::SettingsAvailable(xmmword_1802D67F8) )
    {
      v9 = v4 & 1;
      if ( v9 )
      {
        std::wstring::wstring(
          (char *)pszPath,
          L"%DiagtrackStorageRoot%\\ETLLogs\\ShutdownLogger\\AutoLogger-Diagtrack-Listener.etl");
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 1);
        v10 = (const WCHAR *)pszPath;
        if ( pszPath[3] >= (LPCWSTR)8 )
          v10 = pszPath[0];
        if ( PathFileExistsW(v10) )
        {
          v11 = std::wstring::wstring((__int64)v28, (__int64)pszPath);
          v12 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(this, v11);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1523LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v12);
        }
        std::wstring::_Tidy_deallocate((__int64)pszPath);
      }
      else
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x4210) != 0
          && (qword_1802D0108 & 0x4210) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802360F3, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v35);
        }
        *((_WORD *)this + 164) = 2;
        ++*((_DWORD *)this + 85);
      }
      if ( v9 )
      {
        v13 = Microsoft::Diagnostics::ETWConsumer::ProcessOfflineETLLogs(this);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1539LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v13);
      }
      else
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x4210) != 0
          && (qword_1802D0108 & 0x4210) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802360A2, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v36);
        }
        *((_WORD *)this + 164) = 3;
        ++*((_DWORD *)this + 85);
      }
      if ( v9 )
      {
        Microsoft::Diagnostics::ETWConsumer::GetAutologgerLocation(v31);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v31, 1);
        v14 = (const WCHAR *)v31;
        if ( v31[3] >= (LPCWSTR)8 )
          v14 = v31[0];
        if ( PathFileExistsW(v14) )
        {
          v15 = std::wstring::wstring((__int64)v29, (__int64)v31);
          v16 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(this, v15);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1559LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)v16);
        }
        std::wstring::_Tidy_deallocate((__int64)v31);
      }
      else
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x4210) != 0
          && (qword_1802D0108 & 0x4210) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023614E, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v37);
        }
        *((_WORD *)this + 164) = 4;
        ++*((_DWORD *)this + 85);
      }
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      LOBYTE(v6) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v32,
        L"ETWConsumer_EtlProcessingEndSummary_0",
        0x400000000000LL,
        v6,
        cData,
        pData);
      *(_QWORD *)&v25 = L"NumberOfErrors";
      *((_QWORD *)&v25 + 1) = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v32, v33, &v25, (__int64)this + 340);
      LOWORD(v22) = *((_WORD *)this + 164);
      *(_QWORD *)&v26 = L"LastError";
      *((_QWORD *)&v26 + 1) = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v32, (__int64)v33, &v26, (__int64)&v22);
      v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v32,
              0,
              v17,
              v18);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1576LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v19);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v32);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
      result = 0LL;
    }
    else
    {
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x210) != 0 && (qword_1802D0108 & 0x210) == qword_1802D0108 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802361AB, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)v34);
      *((_WORD *)this + 164) = 1;
      ++*((_DWORD *)this + 85);
      Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x62B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v7);
  }
  return result;
}
