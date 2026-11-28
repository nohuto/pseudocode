/*
 * XREFs of ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800D7A64
 * Callers:
 *     UtcApi_IsScenarioActive @ 0x1801DB470 (UtcApi_IsScenarioActive.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18003C950 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003CCA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800C9768 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_3b242fd0918f73fe85fbd237441616cd_::operator() @ 0x1800CC26C (_lambda_3b242fd0918f73fe85fbd237441616cd_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800DDDCC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x18011177C (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AVScenarioActivityState@23@AEBU_GU.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEF9C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsScenarioActive(__int64 a1, __int64 a2, const GUID *a3)
{
  const GUID *v3; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  unsigned int v8; // ebx
  _DWORD *v9; // rax
  int v10; // eax
  UINT32 cData[2]; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  char v14; // [rsp+38h] [rbp-D0h] BYREF
  char v15; // [rsp+39h] [rbp-CFh] BYREF
  GUID *v16; // [rsp+40h] [rbp-C8h] BYREF
  _Mtx_t v17[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+68h] [rbp-A0h]
  __m128i v21; // [rsp+78h] [rbp-90h]
  __m128i v22; // [rsp+88h] [rbp-80h]
  __int128 v23; // [rsp+98h] [rbp-70h]
  char v24; // [rsp+A8h] [rbp-60h]
  __int64 v25; // [rsp+B0h] [rbp-58h]
  __int128 v26; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v27; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v28; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v29; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v30[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v31[246]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v32[3]; // [rsp+4F0h] [rbp+3E8h] BYREF
  _BYTE v33[32]; // [rsp+528h] [rbp+420h] BYREF
  __int64 v34; // [rsp+548h] [rbp+440h]
  __int64 v35; // [rsp+550h] [rbp+448h]
  wil::details::in1diag3 *retaddr; // [rsp+580h] [rbp+478h]

  v25 = -2LL;
  v3 = a3;
  v16 = (GUID *)a3;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v34 = a2;
    v35 = 16LL;
    TlgWrite(v6, &unk_1802D8976, v7, v3, 3u, (EVENT_DATA_DESCRIPTOR *)v33);
    v3 = v16;
  }
  v17[0] = (_Mtx_t)a2;
  v17[1] = (_Mtx_t)&v16;
  v23 = *(_OWORD *)v17;
  v24 = 1;
  v3->Data1 = 0;
  v19 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v17, a1 + 8, &v19);
  if ( LOBYTE(v17[1]) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180381248, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::ScenarioManager::GetScenarioState(qword_180381248, &v14, a2);
      if ( !v14 )
        v16->Data1 = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidW(v30, a2, 0);
      *(_QWORD *)&v20 = L"ScenarioActiveApiState_0";
      *((_QWORD *)&v20 + 1) = 24LL;
      v26 = v20;
      LOBYTE(pData) = 0;
      LOBYTE(cData[0]) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (unsigned int)v31,
        (unsigned int)&v26,
        0x1000000,
        0,
        *(_QWORD *)cData,
        pData);
      v21.m128i_i64[0] = (__int64)L"ScenarioId";
      v21.m128i_i64[1] = 10LL;
      v27 = v21;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v31, v32, &v27, v30);
      v15 = v14;
      v22.m128i_i64[0] = (__int64)L"State";
      v22.m128i_i64[1] = 5LL;
      v28 = v22;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v31, v32, &v28, (__int64)&v15);
      v29 = 0LL;
      v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v18,
             (__int64)&v29);
      v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v31,
              *v9);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          177LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v10);
      v8 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
      std::wstring::_Tidy_deallocate((__int64)v30);
    }
    else
    {
      v8 = wil::details::in1diag3::Return_Win32(
             retaddr,
             156LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v8 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  if ( LOBYTE(v17[1]) )
    std::recursive_timed_mutex::unlock(v17[0]);
  v24 = 0;
  lambda_3b242fd0918f73fe85fbd237441616cd_::operator()();
  return v8;
}
