/*
 * XREFs of IPSecCleanupOutboundPacketState @ 0x1C02157C8
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0011A80 (Ipv4pFragmentPacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IPSecCleanupPacketState @ 0x1C0073140 (IPSecCleanupPacketState.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00759A0 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C00933F4 (IppInspectLocalPacketsOut.c)
 *     IpSecNLFramedPacketIndication @ 0x1C01720BC (IpSecNLFramedPacketIndication.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0175C00 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecGetSessionInformation @ 0x1C0218B84 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0218E08 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C0172370 (IpSecSetSecurityContext.c)
 *     IPSecUnPendPacket @ 0x1C0217B30 (IPSecUnPendPacket.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0226718 (IPSecDestroyOutboundSessionContextEx.c)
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
