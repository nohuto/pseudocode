/*
 * XREFs of ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180143D60
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180109D8C (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@PEBG0_KVTriggerPersistence@12@VTriggerLatency@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180109FBC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180142A34 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z @ 0x180143E7C (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBUWprDecodedTraceProfile@23@_NAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracing(
        Microsoft::Diagnostics::Tracer *this,
        const struct _GUID *a2,
        const struct Microsoft::Diagnostics::WprDecodedTraceProfile *a3,
        __int64 a4,
        bool *a5)
{
  bool v5; // si
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  int started; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int128 v16; // [rsp+40h] [rbp-428h] BYREF
  __int64 v17; // [rsp+50h] [rbp-418h]
  _BYTE v18[672]; // [rsp+60h] [rbp-408h] BYREF
  _BYTE v19[296]; // [rsp+300h] [rbp-168h] BYREF
  char v20; // [rsp+428h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  v17 = -2LL;
  v5 = a4;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
    (__int64)v18,
    (__int64)L"Tracer_FailedToStartTracing_0",
    (__int64)a3,
    a4,
    0,
    0);
  *(_QWORD *)&v16 = L"ScenarioId";
  *((_QWORD *)&v16 + 1) = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, (__int64)v19, &v16, (__int64)a2);
  v20 = 1;
  started = Microsoft::Diagnostics::Tracer::InitializeWpr(this, v9, v10, v11);
  v13 = started;
  if ( started >= 0 )
  {
    started = Microsoft::Diagnostics::Tracer::StartTracingImpl(this, a3, v5, a5);
    v13 = started;
    if ( started >= 0 )
    {
      v20 = 0;
      v13 = 0;
      goto LABEL_7;
    }
    v14 = 196LL;
  }
  else
  {
    v14 = 195LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
    (const char *)(unsigned int)started);
LABEL_7:
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v18);
  return v13;
}
