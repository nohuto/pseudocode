/*
 * XREFs of ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B5ED8
 * Callers:
 *     ?StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801BB450 (-StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x180065090 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B6D84 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B9B28 (-ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B9CC4 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023977C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1802397D4 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2,
        bool a3)
{
  char v4; // r14
  char v5; // r14
  const WCHAR *v6; // rcx
  LPCWSTR *v7; // rax
  int v8; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  int v11; // eax
  const GUID *v12; // r8
  const GUID *v13; // r9
  const WCHAR *v14; // rcx
  LPCWSTR *v15; // rax
  int v16; // eax
  const GUID *v17; // r8
  const GUID *v18; // r9
  int v19; // eax
  const char *v20; // r9
  __int64 result; // rax
  int v22; // [rsp+40h] [rbp-5A8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp-5A0h] BYREF
  char v24; // [rsp+50h] [rbp-598h]
  __int128 v25; // [rsp+60h] [rbp-588h]
  __int128 v26; // [rsp+70h] [rbp-578h]
  __int128 v27; // [rsp+80h] [rbp-568h]
  __m128i v28; // [rsp+90h] [rbp-558h]
  __m128i v29; // [rsp+A0h] [rbp-548h]
  __int64 v30; // [rsp+B0h] [rbp-538h]
  __int128 v31; // [rsp+C0h] [rbp-528h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-518h] BYREF
  __int128 v33; // [rsp+E0h] [rbp-508h] BYREF
  __m128i v34; // [rsp+F0h] [rbp-4F8h] BYREF
  __m128i v35; // [rsp+100h] [rbp-4E8h] BYREF
  LPCWSTR pszPath[3]; // [rsp+110h] [rbp-4D8h] BYREF
  unsigned __int64 v37; // [rsp+128h] [rbp-4C0h]
  LPCWSTR v38[3]; // [rsp+130h] [rbp-4B8h] BYREF
  unsigned __int64 v39; // [rsp+148h] [rbp-4A0h]
  int v40[246]; // [rsp+150h] [rbp-498h] BYREF
  __m128i v41[3]; // [rsp+528h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+560h] [rbp-88h] BYREF
  _BYTE v43[32]; // [rsp+580h] [rbp-68h] BYREF
  _BYTE v44[32]; // [rsp+5A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5E8h] [rbp+0h]

  v30 = -2LL;
  v4 = dword_180386498;
  TokenHandle = 0LL;
  v24 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, a2, a3);
  try
  {
    *((_WORD *)this + 272) = 0;
    *((_DWORD *)this + 139) = 0;
    v5 = v4 & 1;
    if ( v5 )
    {
      std::wstring::wstring(
        (__int64)pszPath,
        (const void **)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 1);
      v6 = (const WCHAR *)pszPath;
      if ( v37 >= 8 )
        v6 = pszPath[0];
      if ( PathFileExistsW(v6) )
      {
        v7 = pszPath;
        if ( v37 >= 8 )
          v7 = (LPCWSTR *)pszPath[0];
        *(_QWORD *)&v25 = v7;
        *((LPCWSTR *)&v25 + 1) = pszPath[2];
        v31 = v25;
        v8 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(this, &v31);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1661LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v8);
      }
      std::wstring::_Tidy_deallocate((__int64)pszPath);
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4210uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7688, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      *((_WORD *)this + 272) = 2;
      ++*((_DWORD *)this + 139);
    }
    if ( v5 )
    {
      v11 = Microsoft::Diagnostics::ETWConsumer::ProcessOfflineETLLogs(this);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1677LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v11);
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4210uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E75DA, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)v43);
      *((_WORD *)this + 272) = 3;
      ++*((_DWORD *)this + 139);
    }
    if ( v5 )
    {
      Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(v38);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v38, 1);
      v14 = (const WCHAR *)v38;
      if ( v39 >= 8 )
        v14 = v38[0];
      if ( PathFileExistsW(v14) )
      {
        v15 = v38;
        if ( v39 >= 8 )
          v15 = (LPCWSTR *)v38[0];
        *(_QWORD *)&v26 = v15;
        *((LPCWSTR *)&v26 + 1) = v38[2];
        v32 = v26;
        v16 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(this, &v32);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1697LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v16);
      }
      std::wstring::_Tidy_deallocate((__int64)v38);
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4210uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E762B, v17, v18, 2u, (EVENT_DATA_DESCRIPTOR *)v44);
      *((_WORD *)this + 272) = 4;
      ++*((_DWORD *)this + 139);
    }
    *(_QWORD *)&v27 = L"ETWConsumer_EtlProcessingEndSummary_0";
    *((_QWORD *)&v27 + 1) = 37LL;
    v33 = v27;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v40,
      &v33,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v28.m128i_i64[0] = (__int64)L"NumberOfErrors";
    v28.m128i_i64[1] = 14LL;
    v34 = v28;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v40, v41, &v34, (__int64)this + 556);
    LOWORD(v22) = *((_WORD *)this + 272);
    v29.m128i_i64[0] = (__int64)L"LastError";
    v29.m128i_i64[1] = 9LL;
    v35 = v29;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v40, (__int64)v41, &v35, (__int64)&v22);
    v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v40,
            0);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1720LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v19);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v40);
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6BB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v20);
  }
  return result;
}
