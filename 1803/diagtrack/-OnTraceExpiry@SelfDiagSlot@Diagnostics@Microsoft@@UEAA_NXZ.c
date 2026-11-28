/*
 * XREFs of ?OnTraceExpiry@SelfDiagSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18014F480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

bool __fastcall Microsoft::Diagnostics::SelfDiagSlot::OnTraceExpiry(
        Microsoft::Diagnostics::SelfDiagSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235A94, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return 0;
}
