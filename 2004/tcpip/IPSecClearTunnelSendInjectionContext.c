/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C0247C24
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C0033560 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C017DD14 (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
