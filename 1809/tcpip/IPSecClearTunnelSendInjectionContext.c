/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C0246514
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C000DF00 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C0197834 (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
