/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C02397EC
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C00451F0 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048070 (Ipv4pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0080220 (IPSecCleanupPacketState.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0081370 (Ipv6pFragmentPacketHelper.c)
 *     IpSecNLFramedPacketIndication @ 0x1C0180528 (IpSecNLFramedPacketIndication.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C01841C0 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecGetSessionInformation @ 0x1C023CDD8 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023D05C (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C01807E0 (IpSecSetSecurityContext.c)
 *     IPSecUnPendPacket @ 0x1C023BCE4 (IPSecUnPendPacket.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024AF24 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 504);
  if ( v3 )
    IPSecUnPendPacket(3221225701LL, v3, 0LL);
  IPSecDestroyOutboundSessionContextEx((PSLIST_ENTRY)SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
