/*
 * XREFs of IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C0226AF4
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0011A80 (Ipv4pFragmentPacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00759A0 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C00933F4 (IppInspectLocalPacketsOut.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundTunnelContextBypassIPsecEnabled(_DWORD *a1)
{
  return *a1 & 0x20000;
}
