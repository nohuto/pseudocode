/*
 * XREFs of ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800E4E44
 * Callers:
 *     UtcApi_IsScenarioActive @ 0x1801D2D80 (UtcApi_IsScenarioActive.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180046B50 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     wil::details::ScopeExitFn__lambda_135d1983637dbcd9c5a3549997aaa224___::_ScopeExitFn__lambda_135d1983637dbcd9c5a3549997aaa224___ @ 0x1800DBE70 (wil--details--ScopeExitFn__lambda_135d1983637dbcd9c5a3549997aaa224___--_ScopeExitFn__lambda_135d.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800DC090 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x180111EF0 (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AVScenarioActivityState@23@AEBU_GU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsScenarioActive(__int64 a1, __int64 a2, const GUID *a3)
{
  const GUID *v3; // r9
  unsigned int v6; // ebx
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  _DWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  char v14; // [rsp+38h] [rbp-D0h] BYREF
  char v15; // [rsp+39h] [rbp-CFh] BYREF
  GUID *v16; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+68h] [rbp-A0h]
  __m128i v20; // [rsp+78h] [rbp-90h]
  __m128i v21; // [rsp+88h] [rbp-80h]
  _BYTE v22[16]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-60h]
  __int128 v24; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v25; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v26; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v27; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v28; // [rsp+F8h] [rbp-10h] BYREF
  char v29; // [rsp+108h] [rbp+0h]
  _QWORD v30[5]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v31[784]; // [rsp+138h] [rbp+30h] BYREF
  __m128i v32[4]; // [rsp+448h] [rbp+340h] BYREF
  _BYTE pData[32]; // [rsp+488h] [rbp+380h] BYREF
  __int64 v34; // [rsp+4A8h] [rbp+3A0h]
  __int64 v35; // [rsp+4B0h] [rbp+3A8h]
  wil::details::in1diag3 *retaddr; // [rsp+4E0h] [rbp+3D8h]

  v23 = -2LL;
  v3 = a3;
  v16 = (GUID *)a3;
  v6 = 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v34 = a2;
    v35 = 16LL;
    TlgWrite(v7, &unk_1802B0F02, v8, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    v3 = v16;
  }
  *(_QWORD *)&v17 = a2;
  *((_QWORD *)&v17 + 1) = &v16;
  v28 = v17;
  v29 = 1;
  v3->Data1 = 0;
  *(_QWORD *)&v17 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v22, a1, &v17);
  if ( v22[8] )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::ScenarioManager::GetScenarioState(qword_180344F58, &v14, a2);
      if ( !v14 )
        v16->Data1 = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidW(v30, a2, 0);
      *(_QWORD *)&v19 = L"ScenarioActiveApiState_0";
      *((_QWORD *)&v19 + 1) = 24LL;
      v24 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v31,
        &v24,
        0x1000000LL,
        0x400000000000LL,
        0,
        0);
      v20.m128i_i64[0] = (__int64)L"ScenarioId";
      v20.m128i_i64[1] = 10LL;
      v25 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v31, v32, &v25, v30);
      v15 = v14;
      v21.m128i_i64[0] = (__int64)L"State";
      v21.m128i_i64[1] = 5LL;
      v26 = v21;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v31, v32, &v26, (__int64)&v15);
      v27 = 0LL;
      v9 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                       (unsigned __int64)&v18,
                       (unsigned __int8 **)&v27);
      v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v31,
              *v9,
              v10,
              v11);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          175LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v12);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
      std::wstring::_Tidy_deallocate((__int64)v30);
    }
    else
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             154LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v6 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
  wil::details::ScopeExitFn__lambda_135d1983637dbcd9c5a3549997aaa224___::_ScopeExitFn__lambda_135d1983637dbcd9c5a3549997aaa224___((__int64)&v28);
  return v6;
}
