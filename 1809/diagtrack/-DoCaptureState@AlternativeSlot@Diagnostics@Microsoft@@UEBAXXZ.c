/*
 * XREFs of ?DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801952C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180189940 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AlternativeSlot::DoCaptureState(
        Microsoft::Diagnostics::AlternativeSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6D00, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::TraceSlot::DoCaptureState(this, a2, (__int64)a3, a4);
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6CCF, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
