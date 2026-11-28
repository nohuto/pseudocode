/*
 * XREFs of _lambda_7754e10cb9eabc1438f1024448bcf153_::operator() @ 0x1800693B4
 * Callers:
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006A274 (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_7754e10cb9eabc1438f1024448bcf153_::operator()(
        LPCGUID pActivityId,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  __int64 v6; // rcx
  _QWORD v7[10]; // [rsp+30h] [rbp-68h] BYREF

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x1000) != 0 )
  {
    result = qword_1802D0108 & 0x1000;
    if ( (qword_1802D0108 & 0x1000) == qword_1802D0108 )
    {
      v6 = *(_QWORD *)&pActivityId->Data1;
      v7[5] = 8LL;
      v7[7] = 4LL;
      v7[9] = 8LL;
      v7[4] = v6 + 320;
      v7[6] = v6 + 328;
      v7[8] = *(_QWORD *)pActivityId->Data4;
      return TlgWrite(
               (TraceLoggingHProvider)&hProvider,
               &unk_18022B7E1,
               pActivityId,
               a4,
               5u,
               (EVENT_DATA_DESCRIPTOR *)v7);
    }
  }
  return result;
}
