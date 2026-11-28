/*
 * XREFs of IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0247968
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextBypassIPsecEnabled(_DWORD *a1)
{
  return *a1 & 0x20000;
}
