/*
 * XREFs of ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019BE38
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1801926F8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801412F0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141584 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198D70 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18019A330 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019C018 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracing(
        Microsoft::Diagnostics::Tracer *this,
        const struct _GUID *a2,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a3,
        __int64 a4,
        bool *a5)
{
  bool v5; // si
  int started; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __m128i v13; // [rsp+40h] [rbp-588h] BYREF
  __m128i v14; // [rsp+50h] [rbp-578h] BYREF
  __m128i v15; // [rsp+60h] [rbp-568h] BYREF
  __int64 v16; // [rsp+70h] [rbp-558h]
  _BYTE v17[984]; // [rsp+80h] [rbp-548h] BYREF
  _BYTE v18[296]; // [rsp+458h] [rbp-170h] BYREF
  char v19; // [rsp+580h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v16 = -2LL;
  v5 = a4;
  v13.m128i_i64[0] = (__int64)L"ErrorCode";
  v13.m128i_i64[1] = 9LL;
  v14 = v13;
  v13.m128i_i64[0] = (__int64)L"Tracer_FailedToStartTracing_0";
  v13.m128i_i64[1] = 29LL;
  v15 = v13;
  try
  {
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
      (__int64)v17,
      (__int128 *)v15.m128i_i8,
      (const void **)&v14,
      a4,
      0,
      0);
    v14.m128i_i64[0] = (__int64)L"ScenarioId";
    v14.m128i_i64[1] = 10LL;
    v15 = v14;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v17, (__int64)v18, &v15, (__int64)a2);
    v19 = 1;
    Microsoft::Diagnostics::Tracer::InitializeWpr(
      (__int64)this,
      (Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)&v13);
    started = Microsoft::Diagnostics::Tracer::StartTracingImpl(this, a3, v5, a5);
    v10 = started;
    if ( started >= 0 )
    {
      v19 = 0;
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v13);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v17);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x131,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)started);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v13);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v17);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x134,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v11);
  }
  return result;
}
