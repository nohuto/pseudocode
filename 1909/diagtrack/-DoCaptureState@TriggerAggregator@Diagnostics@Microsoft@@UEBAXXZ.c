/*
 * XREFs of ?DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801D0A40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801D13DC (-LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::DoCaptureState(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  Microsoft::Diagnostics::TriggerAggregator *v1; // rbx
  const GUID *v2; // r8
  const GUID *v3; // r9
  const char *v4; // r9
  const GUID *v5; // r8
  const GUID *v6; // r9
  _BYTE pData[32]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = this;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8203, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable(v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2DA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v4);
    v1 = this;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8236, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  (*(void (__fastcall **)(__int64))(*((_QWORD *)v1 + 46) + 8LL))((__int64)v1 + 368);
}
