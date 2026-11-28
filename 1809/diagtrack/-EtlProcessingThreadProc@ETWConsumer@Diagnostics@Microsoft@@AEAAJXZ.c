/*
 * XREFs of ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801A8098
 * Callers:
 *     ?StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801ADF20 (-StaticEtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0?$bitset@$01@std@@QEAA@_K@Z @ 0x1800254E0 (--0-$bitset@$01@std@@QEAA@_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x180075F04 (--$AddField@F@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801A9BD4 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC2D8 (-ProcessOfflineETLLogs@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AC4A4 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021AFB8 (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x18021B010 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc(
        Microsoft::Diagnostics::ETWConsumer *this)
{
  unsigned int v2; // edx
  bool v3; // r8
  char v4; // r14
  const WCHAR *v5; // rcx
  LPCWSTR *v6; // rax
  int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // eax
  const GUID *v11; // r8
  const GUID *v12; // r9
  const WCHAR *v13; // rcx
  LPCWSTR *v14; // rax
  int v15; // eax
  const GUID *v16; // r8
  const GUID *v17; // r9
  int *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  int v21; // eax
  const char *v22; // r9
  __int64 result; // rax
  int v24[4]; // [rsp+40h] [rbp-3D8h] BYREF
  __m128i v25; // [rsp+50h] [rbp-3C8h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-3B8h] BYREF
  char v27; // [rsp+68h] [rbp-3B0h]
  __int64 v28; // [rsp+70h] [rbp-3A8h]
  _BYTE v29[784]; // [rsp+80h] [rbp-398h] BYREF
  __m128i v30[4]; // [rsp+390h] [rbp-88h] BYREF
  LPCWSTR pszPath[2]; // [rsp+3D0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+3E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+0h]

  v28 = -2LL;
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v24, 0);
  TokenHandle = 0LL;
  v27 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v2, v3);
  try
  {
    *((_WORD *)this + 272) = 0;
    *((_DWORD *)this + 139) = 0;
    v4 = v24[0] & 1;
    if ( (v24[0] & 1) != 0 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(pszPath[0]) = 0;
      std::wstring::assign(
        (char *)pszPath,
        Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation,
        0x4FuLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 1);
      v5 = (const WCHAR *)pszPath;
      if ( si128.m128i_i64[1] >= 8uLL )
        v5 = pszPath[0];
      if ( PathFileExistsW(v5) )
      {
        v6 = pszPath;
        if ( si128.m128i_i64[1] >= 8uLL )
          v6 = (LPCWSTR *)pszPath[0];
        v25.m128i_i64[0] = (__int64)v6;
        v25.m128i_i64[1] = si128.m128i_i64[0];
        v7 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(this, &v25);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1556LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v7);
      }
      std::wstring::_Tidy_deallocate((__int64)pszPath);
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4210uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8317, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pszPath);
      *((_WORD *)this + 272) = 2;
      ++*((_DWORD *)this + 139);
    }
    if ( v4 )
    {
      v10 = Microsoft::Diagnostics::ETWConsumer::ProcessOfflineETLLogs(this);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1572LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v10);
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4210uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8372, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pszPath);
      *((_WORD *)this + 272) = 3;
      ++*((_DWORD *)this + 139);
    }
    if ( v4 )
    {
      Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(pszPath);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 1);
      v13 = (const WCHAR *)pszPath;
      if ( si128.m128i_i64[1] >= 8uLL )
        v13 = pszPath[0];
      if ( PathFileExistsW(v13) )
      {
        v14 = pszPath;
        if ( si128.m128i_i64[1] >= 8uLL )
          v14 = (LPCWSTR *)pszPath[0];
        v25.m128i_i64[0] = (__int64)v14;
        v25.m128i_i64[1] = si128.m128i_i64[0];
        v15 = Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(this, &v25);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1592LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            (const char *)(unsigned int)v15);
      }
      std::wstring::_Tidy_deallocate((__int64)pszPath);
    }
    else
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4210uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B82BA, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)pszPath);
      *((_WORD *)this + 272) = 4;
      ++*((_DWORD *)this + 139);
    }
    v25.m128i_i64[0] = (__int64)L"ETWConsumer_EtlProcessingEndSummary_0";
    v25.m128i_i64[1] = 37LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v29,
      (__int128 *)v25.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v25.m128i_i64[0] = (__int64)L"NumberOfErrors";
    v25.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v29, v30, &v25, (__int64)this + 556);
    LOWORD(v24[0]) = *((_WORD *)this + 272);
    v25.m128i_i64[0] = (__int64)L"LastError";
    v25.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<short>((__int64)v29, (__int64)v30, &v25, (__int64)v24);
    v18 = std::bitset<2>::bitset<2>(v24, 0);
    v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v29,
            *v18,
            v19,
            v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1615LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v21);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v29);
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x652,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v22);
  }
  return result;
}
