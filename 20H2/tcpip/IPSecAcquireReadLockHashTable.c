/*
 * XREFs of IPSecAcquireReadLockHashTable @ 0x1C02481A0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0014900 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C017E300 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017EDF0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C01812E0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C001B0D0 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gIPsecHashtableLock, a1);
}
