/*
 * XREFs of ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1801943C8
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180193348 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180194548 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracing(
        Microsoft::Diagnostics::Tracer *this,
        const struct _GUID *a2,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a3,
        __int64 a4,
        bool *a5)
{
  bool v5; // si
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int started; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __m128i v16; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h]
  _BYTE v19[784]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v20[296]; // [rsp+388h] [rbp+280h] BYREF
  char v21; // [rsp+4B0h] [rbp+3A8h]
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v18 = -2LL;
  v5 = a4;
  v16.m128i_i64[0] = (__int64)L"ErrorCode";
  v16.m128i_i64[1] = 9LL;
  v17 = v16;
  v16.m128i_i64[0] = (__int64)L"Tracer_FailedToStartTracing_0";
  v16.m128i_i64[1] = 29LL;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v19, (__int128 *)v16.m128i_i8, &v17, a4, 0, 0);
  v16.m128i_i64[0] = (__int64)L"ScenarioId";
  v16.m128i_i64[1] = 10LL;
  v17 = v16;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, (__int64)v20, &v17, (__int64)a2);
  v21 = 1;
  started = Microsoft::Diagnostics::Tracer::InitializeWpr(this, v9, v10, v11);
  v13 = started;
  if ( started >= 0 )
  {
    started = Microsoft::Diagnostics::Tracer::StartTracingImpl(this, a3, v5, a5);
    v13 = started;
    if ( started >= 0 )
    {
      v21 = 0;
      v13 = 0;
      goto LABEL_7;
    }
    v14 = 171LL;
  }
  else
  {
    v14 = 170LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)(unsigned int)started);
LABEL_7:
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v19);
  return v13;
}
