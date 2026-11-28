/*
 * XREFs of IPSecAcquireWriteLockHashTable @ 0x1C02481C0
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017E798 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C017E968 (IPSecInitiateTunnelKeying.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01872B0 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockHashTable(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, a1);
}
