/*
 * XREFs of ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180151240
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x180108F20 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800CC1F4 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800D7018 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D7F04 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D9B24 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801513C0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180151410 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracing(
        Microsoft::Diagnostics::Tracer *this,
        struct _GUID *a2,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a3,
        BOOL a4,
        bool *a5)
{
  bool v5; // si
  int started; // eax
  unsigned int v10; // ebx
  __m128i v12; // [rsp+40h] [rbp-578h] BYREF
  __m128i v13; // [rsp+50h] [rbp-568h] BYREF
  __m128i v14; // [rsp+60h] [rbp-558h] BYREF
  _BYTE v15[984]; // [rsp+70h] [rbp-548h] BYREF
  __int128 v16[18]; // [rsp+448h] [rbp-170h] BYREF
  char v17; // [rsp+570h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+0h]

  v5 = a4;
  v12.m128i_i64[0] = (__int64)L"ErrorCode";
  v12.m128i_i64[1] = 9LL;
  v13 = v12;
  v12.m128i_i64[0] = (__int64)L"Tracer_FailedToStartTracing_0";
  v12.m128i_i64[1] = 29LL;
  v14 = v12;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v15, (unsigned int)&v14, &v13, a4, 0, 0);
  v13.m128i_i64[0] = (__int64)L"ScenarioId";
  v13.m128i_i64[1] = 10LL;
  v14 = v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v15, v16, &v14, (char *)a2);
  v17 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr((unsigned __int64)this, &v12);
  started = Microsoft::Diagnostics::Tracer::StartTracingImpl(this, a3, v5, a5);
  v10 = started;
  if ( started >= 0 )
  {
    v17 = 0;
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)&v12);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v15);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      305LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)started);
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)&v12);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v15);
    return v10;
  }
}
