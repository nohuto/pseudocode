/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C024A788
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C002A660 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C01989F0 (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *__fastcall IPSecClearTunnelSendInjectionContext(__int64 a1)
{
  return IPSecPacketClearContextSendPass2(a1);
}
