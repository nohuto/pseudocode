/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C02254D4
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C00119A0 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C01707D0 (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
