/*
 * XREFs of IPSecReleaseWriteLockHashTable @ 0x1C0249140
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0005EC8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C0198280 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecInitiateTransportKeying @ 0x1C019863C (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C019880C (IPSecInitiateTunnelKeying.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0198C88 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C019AEC0 (IPsecTransformClearTextPacket.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01A0760 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, a1);
}
