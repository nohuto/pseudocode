/*
 * XREFs of IPsecProcessOutboundFragList @ 0x1C0198B5C
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023A608 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02478E0 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IPsecProcessOutboundFragList(unsigned int a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rax

  v5 = 0;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( SecurityContext && (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
    return (unsigned int)IpSecOutboundPktTunnelProcessingCommon(a1, 0LL, a3, 0LL);
  return v5;
}
