/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C023AE90
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0022390 (Ipv4pFragmentPacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C0033AB4 (IppLoopbackEnqueue.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00341E0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C003DCF0 (IPSecCleanupPacketState.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00A6610 (IpSecShouldReclassifyPacketOutbound.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00A7398 (ProcessOutboundTransportLayerClassify.c)
 *     IpSecNLFramedPacketIndication @ 0x1C019A708 (IpSecNLFramedPacketIndication.c)
 *     IpSecGetSessionInformation @ 0x1C023E470 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023E6F4 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C019A9C0 (IpSecSetSecurityContext.c)
 *     IPSecUnPendPacket @ 0x1C023D374 (IPSecUnPendPacket.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024B94C (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecCleanupOutboundPacketState(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rdx

  SecurityContext = IpSecGetSecurityContext();
  v3 = *(_QWORD *)(SecurityContext + 504);
  if ( v3 )
    IPSecUnPendPacket(3221225701LL, v3, 0LL);
  IPSecDestroyOutboundSessionContextEx((PSLIST_ENTRY)SecurityContext);
  return IpSecSetSecurityContext(a1, 0LL);
}
