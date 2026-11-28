/*
 * XREFs of IPSecCleanupInboundPacketState @ 0x1C02397BC
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C00451F0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048070 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0080220 (IPSecCleanupPacketState.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0081370 (Ipv6pFragmentPacketHelper.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C02399AC (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0242BE8 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0242FF0 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C01807E0 (IpSecSetSecurityContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C024ADA8 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecCleanupInboundPacketState(__int64 a1)
{
  _SLIST_ENTRY *SecurityContext; // rax

  SecurityContext = (_SLIST_ENTRY *)IpSecGetSecurityContext(a1);
  IPSecDestroyInboundPacketContext(SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
