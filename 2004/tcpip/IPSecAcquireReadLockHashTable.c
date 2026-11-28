/*
 * XREFs of IPSecAcquireReadLockHashTable @ 0x1C02461A0
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B7B0 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C017D4C0 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C017DFB0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C01804A0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0042BE4 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(gIPsecHashtableLock, a1);
}
