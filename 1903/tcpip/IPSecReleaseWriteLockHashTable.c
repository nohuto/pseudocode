/*
 * XREFs of IPSecReleaseWriteLockHashTable @ 0x1C0249140
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0051AA8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C0198890 (IPsecSaOnConnectionOffloaded.c)
 *     IPSecInitiateTransportKeying @ 0x1C0198C4C (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0198E1C (IPSecInitiateTunnelKeying.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0199298 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C019B4D0 (IPsecTransformClearTextPacket.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01A0D70 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(gIPsecHashtableLock, a1);
}
