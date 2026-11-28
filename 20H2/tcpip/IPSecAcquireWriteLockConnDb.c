/*
 * XREFs of IPSecAcquireWriteLockConnDb @ 0x1C0245E50
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0184008 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C01840C8 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gNsConnDbLock, a1);
}
