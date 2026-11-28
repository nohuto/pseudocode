/*
 * XREFs of WfpFirePacketQueueDiagEvent @ 0x1C01295B8
 * Callers:
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C0129854 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C012992C (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C0129E80 (WfpQueueInjectionComplete.c)
 * Callees:
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C012A278 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C012A378 (WfpV6FireIpsecDiagEventFromNbl.c)
 */

__int64 __fastcall WfpFirePacketQueueDiagEvent(__int64 a1, __int16 a2, __int64 a3, unsigned int a4)
{
  if ( a2 == 23 )
    return WfpV6FireIpsecDiagEventFromNbl(a1, a3, a4);
  else
    return WfpV4FireIpsecDiagEventFromNbl(a1, a3, a4);
}
