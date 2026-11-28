/*
 * XREFs of IPSecRefOffloadParams @ 0x1C023F49C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0014900 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecInitiateTransportKeying @ 0x1C017E798 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017E968 (IPSecInitiateTunnelKeying.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017EDF0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0180C88 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C01812E0 (IPsecTransformClearTextPacket.c)
 *     IPSecCreateSa @ 0x1C0182044 (IPSecCreateSa.c)
 *     IPsecStartOffload @ 0x1C0182C98 (IPsecStartOffload.c)
 *     IPsecCacheSA @ 0x1C0185AC0 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C0185CD0 (IPsecGetCachedSA.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C0185F64 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01863DC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01864D0 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPSecLookupSaInbound @ 0x1C023AA88 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C023AC54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecPacketStateCloneInbound @ 0x1C023C5C4 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023C7CC (IPsecPacketStateCloneOutbound.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023D05C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C023D95C (IPSecAddOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C023E988 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C023EA2C (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C023ED38 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecStartTimerSa @ 0x1C023F9A0 (IPSecStartTimerSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0243814 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecPlumbSa @ 0x1C024FEB4 (IPSecPlumbSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C025143C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C02514C0 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C02515E4 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251668 (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0253C10 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0254350 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceAdd @ 0x1C0187388 (ReferenceAdd.c)
 */

void __fastcall IPSecRefOffloadParams(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}
