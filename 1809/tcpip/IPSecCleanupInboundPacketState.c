/*
 * XREFs of IPSecCleanupInboundPacketState @ 0x1C0236E4C
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0096560 (IPSecCleanupPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0237034 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C023FC20 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240018 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C0199300 (IpSecSetSecurityContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0247534 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecCleanupInboundPacketState(__int64 a1)
{
  _SLIST_ENTRY *SecurityContext; // rax

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  IPSecDestroyInboundPacketContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
