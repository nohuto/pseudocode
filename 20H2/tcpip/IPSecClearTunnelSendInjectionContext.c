/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C0249C24
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C003F9C0 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C017EB54 (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
