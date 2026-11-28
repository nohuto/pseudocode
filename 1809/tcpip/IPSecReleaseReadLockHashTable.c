/*
 * XREFs of IPSecReleaseReadLockHashTable @ 0x1C0244ED8
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0020990 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecSaOnConnectionOffloaded @ 0x1C01970E8 (IPsecSaOnConnectionOffloaded.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0197AB8 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C0199DF0 (IPsecTransformClearTextPacket.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 */

void __fastcall IPSecReleaseReadLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastReadLock(&gIPsecHashtableLock, a1);
}
