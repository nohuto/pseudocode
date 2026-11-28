/*
 * XREFs of IPSecAcquireWriteLockConnDb @ 0x1C0243E50
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01831C8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183288 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gNsConnDbLock, a1);
}
