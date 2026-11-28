/*
 * XREFs of IPSecRefOffloadParams @ 0x1C0240968
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0051AA8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecInitiateTransportKeying @ 0x1C0198C4C (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0198E1C (IPSecInitiateTunnelKeying.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0199298 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C019AE78 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C019B4D0 (IPsecTransformClearTextPacket.c)
 *     IPSecCreateSa @ 0x1C019C24C (IPSecCreateSa.c)
 *     IPsecStartOffload @ 0x1C019CEB4 (IPsecStartOffload.c)
 *     IPsecCacheSA @ 0x1C019F7A8 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C019F9B4 (IPsecGetCachedSA.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019FCD4 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01A015C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01A0250 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPSecLookupSaInbound @ 0x1C023C12C (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C023C2F8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecPacketStateCloneInbound @ 0x1C023DC60 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C023DE68 (IPsecPacketStateCloneOutbound.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023E6F4 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C023EE50 (IPSecAddOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C023FE7C (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C023FF20 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C0240228 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecStartTimerSa @ 0x1C0240E60 (IPSecStartTimerSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0244A24 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecPlumbSa @ 0x1C0250184 (IPSecPlumbSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C025163C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C02516C0 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C02517E4 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0251868 (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0253D48 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0254474 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceAdd @ 0x1C01A0E48 (ReferenceAdd.c)
 */

void __fastcall IPSecRefOffloadParams(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}
