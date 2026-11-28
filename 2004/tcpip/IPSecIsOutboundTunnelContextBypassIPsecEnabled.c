/*
 * XREFs of IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0249320
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0038D10 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003BB90 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0079A30 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextBypassIPsecEnabled(_DWORD *a1)
{
  return *a1 & 0x20000;
}
