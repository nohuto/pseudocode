/*
 * XREFs of IPSecStartExpiryTimerInboundSa @ 0x1C021B480
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C0219F60 (IPSecCreateLarvalInboundSa.c)
 *     IPSecExpireInboundSa @ 0x1C021A7F4 (IPSecExpireInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecStartTimerSa @ 0x1C021B630 (IPSecStartTimerSa.c)
 */

__int64 __fastcall IPSecStartExpiryTimerInboundSa(__int64 a1, unsigned int a2)
{
  __int64 started; // rax
  __int64 v3; // rbx

  started = IPSecStartTimerSa(0x1000000LL, 8LL, IPSecInboundSaExpired, a2, a1, a1 + 520);
  v3 = started;
  if ( started )
    WfpReportErrorIPSec(started, "IPSecStartExpiryTimerInboundSa");
  return v3;
}
