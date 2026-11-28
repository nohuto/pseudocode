/*
 * XREFs of IPSecAcquireWriteLockHashTable @ 0x1C0248F7C
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C019863C (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C019880C (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01A0760 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, a1);
}
