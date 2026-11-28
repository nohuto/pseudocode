/*
 * XREFs of IPSecReleaseWriteLockHashTable @ 0x1C0248424
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0014900 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C017E300 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecInitiateTransportKeying @ 0x1C017E798 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017E968 (IPSecInitiateTunnelKeying.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017EDF0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C01812E0 (IPsecTransformClearTextPacket.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01872B0 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, a1);
}
