/*
 * XREFs of IPSecRefOffloadParams @ 0x1C022B710
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C005AFE4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecInitiateTransportKeying @ 0x1C0170434 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01705F8 (IPSecInitiateTunnelKeying.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0170A50 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01727D0 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C0172E10 (IPsecTransformClearTextPacket.c)
 *     IPSecCreateSa @ 0x1C0173B38 (IPSecCreateSa.c)
 *     IPsecStartOffload @ 0x1C0174764 (IPsecStartOffload.c)
 *     IPsecCacheSA @ 0x1C01773E4 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C01775E4 (IPsecGetCachedSA.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01778FC (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0177D6C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C0177E60 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPSecLookupSaInbound @ 0x1C0216934 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0216AF4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecPacketStateCloneInbound @ 0x1C021839C (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C02185A4 (IPsecPacketStateCloneOutbound.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0218E08 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C0219700 (IPSecAddOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C021A6AC (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C021A750 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C021AA38 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecStartTimerSa @ 0x1C021B630 (IPSecStartTimerSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C021F3E8 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecPlumbSa @ 0x1C022B2B8 (IPSecPlumbSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C022C758 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C022C7DC (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C022C900 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C022C984 (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C022EE48 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C022F568 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceAdd @ 0x1C0178C70 (ReferenceAdd.c)
 */

void __fastcall IPSecRefOffloadParams(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}
