/*
 * XREFs of ?DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@UEBAXXZ @ 0x180174C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801755F8 (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoCaptureState(
        Microsoft::Diagnostics::TriggerAggregator *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::TriggerAggregator *v4; // rdi
  const GUID *v5; // r8
  const char *v6; // r9
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = this;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80000) != 0 && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802370B5, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable(v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2E0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v6);
    v4 = this;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x80000) != 0 && (qword_1802D0108 & 0x80000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237082, v5, (LPCGUID)v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 46) + 8LL))((__int64)v4 + 368);
}
