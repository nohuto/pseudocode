/*
 * XREFs of IPSecClearTunnelSendInjectionContext @ 0x1C024A788
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C001ABA0 (IpSecTlPacketsOutProcessing.c)
 * Callees:
 *     IPSecPacketClearContextSendPass2 @ 0x1C0199000 (IPSecPacketClearContextSendPass2.c)
 */

_DWORD *IPSecClearTunnelSendInjectionContext()
{
  return IPSecPacketClearContextSendPass2();
}
