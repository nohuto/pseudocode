/*
 * XREFs of ?IsScenarioActive@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1800BE7D8
 * Callers:
 *     UtcApi_IsScenarioActive @ 0x18017DCA0 (UtcApi_IsScenarioActive.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBE@Z @ 0x180038EA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_7a238c45f482731f6d6af302dac2988f_::operator() @ 0x1800B79A4 (_lambda_7a238c45f482731f6d6af302dac2988f_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 *     ?GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x1800E78AC (-GetScenarioState@ScenarioManager@Diagnostics@Microsoft@@QEBA-AVScenarioActivityState@23@AEBU_GU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsScenarioActive(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  char v15; // [rsp+48h] [rbp-C0h] BYREF
  char v16; // [rsp+49h] [rbp-BFh] BYREF
  GUID *v17; // [rsp+50h] [rbp-B8h] BYREF
  _Mtx_t v18[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v20; // [rsp+70h] [rbp-98h] BYREF
  __int128 v21; // [rsp+78h] [rbp-90h] BYREF
  __int128 v22; // [rsp+88h] [rbp-80h] BYREF
  __int128 v23; // [rsp+98h] [rbp-70h] BYREF
  char v24; // [rsp+A8h] [rbp-60h]
  __int64 v25; // [rsp+B0h] [rbp-58h]
  _QWORD v26[4]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v27[381]; // [rsp+D8h] [rbp-30h] BYREF
  char v28; // [rsp+255h] [rbp+14Dh]
  __int128 v29[4]; // [rsp+378h] [rbp+270h] BYREF
  _BYTE v30[32]; // [rsp+3B8h] [rbp+2B0h] BYREF
  __int64 v31; // [rsp+3D8h] [rbp+2D0h]
  __int64 v32; // [rsp+3E0h] [rbp+2D8h]
  wil::details::in1diag3 *retaddr; // [rsp+410h] [rbp+308h]

  v25 = -2LL;
  v17 = (GUID *)a3;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
  {
    v31 = a2;
    v32 = 16LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FA6A, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v30);
    a3 = v17;
  }
  v18[0] = (_Mtx_t)a2;
  v18[1] = (_Mtx_t)&v17;
  v23 = *(_OWORD *)v18;
  v24 = 1;
  a3->Data1 = 0;
  v19 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>((__int64)v18, a1, &v19);
  if ( LOBYTE(v18[1]) )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::ScenarioManager::GetScenarioState(xmmword_1802D67F8, &v15, a2);
      if ( !v15 )
        v17->Data1 = 1;
      Microsoft::Diagnostics::Utils::String::StringFromGuidW(v26, a2, 0);
      LOBYTE(pData) = 0;
      LOBYTE(cData) = 0;
      LOBYTE(v7) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v27,
        L"ScenarioActiveApiState_0",
        0x400000000000LL,
        v7,
        cData,
        pData,
        1);
      v28 |= 0x10u;
      v8 = v26;
      if ( v26[3] >= 8uLL )
        v8 = (_QWORD *)v26[0];
      v20 = v8;
      *(_QWORD *)&v21 = L"ScenarioId";
      *((_QWORD *)&v21 + 1) = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
        (__int64)v27,
        (__int64)v29,
        &v21,
        (__int64 *)&v20);
      v16 = v15;
      *(_QWORD *)&v22 = L"State";
      *((_QWORD *)&v22 + 1) = 5LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v27, v29, &v22, (__int64)&v16);
      v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v27,
              1,
              v9,
              v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          178LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v11);
      v6 = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v27);
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
    else
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             158LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
    }
  }
  else
  {
    v6 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  if ( LOBYTE(v18[1]) )
    std::recursive_timed_mutex::unlock(v18[0]);
  v24 = 0;
  lambda_7a238c45f482731f6d6af302dac2988f_::operator()(&v23);
  return v6;
}
