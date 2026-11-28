/*
 * XREFs of IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C024B310
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C00451F0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048070 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0081370 (Ipv6pFragmentPacketHelper.c)
 *     IpSecFwPacketsProcessing @ 0x1C01802B0 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextAllowOutboundClear(_DWORD *a1)
{
  return *a1 & 0x10000;
}
