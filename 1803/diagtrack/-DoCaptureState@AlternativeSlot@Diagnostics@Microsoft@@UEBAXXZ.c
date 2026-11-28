/*
 * XREFs of ?DoCaptureState@AlternativeSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180144F80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18013E6F0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AlternativeSlot::DoCaptureState(
        Microsoft::Diagnostics::AlternativeSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  const GUID *v5; // r8
  const char *v6; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234D92, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  try
  {
    Microsoft::Diagnostics::TraceSlot::DoCaptureState(this, a2, a3, a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x328,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      v6);
  }
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x80040) != 0 && (qword_1802D0108 & 0x80040) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234CA1, v5, (LPCGUID)v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
