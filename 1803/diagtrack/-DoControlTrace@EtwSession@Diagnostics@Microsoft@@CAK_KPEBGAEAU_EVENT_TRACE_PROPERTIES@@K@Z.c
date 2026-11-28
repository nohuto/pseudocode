/*
 * XREFs of ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KPEBGAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177A18
 * Callers:
 *     ?AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801777F4 (-AttachExisting@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_st.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x180177990 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z.c)
 *     ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801783B8 (-QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180179A00 (-StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180179AF4 (-UpdateTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EtwSession::DoControlTrace(
        __int64 a1,
        const WCHAR *a2,
        struct _EVENT_TRACE_PROPERTIES *a3,
        const char *a4)
{
  __int64 v6; // r10
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _BYTE v10[8]; // [rsp+30h] [rbp-59h] BYREF
  ULONG ControlCode; // [rsp+38h] [rbp-51h] BYREF
  ULONG v12; // [rsp+40h] [rbp-49h] BYREF
  TRACEHANDLE TraceHandle; // [rsp+50h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-9h] BYREF
  TRACEHANDLE *p_TraceHandle; // [rsp+90h] [rbp+7h]
  __int64 v17; // [rsp+98h] [rbp+Fh]
  ULONG *p_ControlCode; // [rsp+A0h] [rbp+17h]
  __int64 v19; // [rsp+A8h] [rbp+1Fh]
  ULONG *v20; // [rsp+B0h] [rbp+27h]
  __int64 v21; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  ControlCode = (unsigned int)a4;
  TraceHandle = 0LL;
  if ( !*a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      513LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v10);
  v12 = ControlTraceW(TraceHandle, a2, a3, ControlCode);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v10);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80u) != 0LL && (qword_1802D0108 & 0x80) == qword_1802D0108 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a2);
    v17 = 8LL;
    p_ControlCode = &ControlCode;
    p_TraceHandle = &TraceHandle;
    v20 = &v12;
    v19 = v6;
    v21 = v6;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237754, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v12;
}
