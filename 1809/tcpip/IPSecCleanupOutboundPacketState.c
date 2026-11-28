/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C0236E78
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00881D0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0088690 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0096560 (IPSecCleanupPacketState.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00C8198 (ProcessOutboundTransportLayerClassify.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00D6E60 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecNLFramedPacketIndication @ 0x1C019904C (IpSecNLFramedPacketIndication.c)
 *     IpSecGetSessionInformation @ 0x1C023A384 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023A608 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C0199300 (IpSecSetSecurityContext.c)
 *     IPSecUnPendPacket @ 0x1C02392F0 (IPSecUnPendPacket.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C02476AC (IPSecDestroyOutboundSessionContextEx.c)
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
