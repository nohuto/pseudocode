/*
 * XREFs of WfpFirePacketQueueDiagEvent @ 0x1C01228E0
 * Callers:
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C0122B54 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C0122C1C (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C0123130 (WfpQueueInjectionComplete.c)
 * Callees:
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C01234EC (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C01235E8 (WfpV6FireIpsecDiagEventFromNbl.c)
 */

__int64 __fastcall WfpFirePacketQueueDiagEvent(__int64 a1, __int16 a2, __int64 a3, unsigned int a4)
{
  if ( a2 == 23 )
    return WfpV6FireIpsecDiagEventFromNbl(a1, a3, a4);
  else
    return WfpV4FireIpsecDiagEventFromNbl(a1, a3, a4);
}
