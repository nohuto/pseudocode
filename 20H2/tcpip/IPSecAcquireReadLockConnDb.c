/*
 * XREFs of IPSecAcquireReadLockConnDb @ 0x1C0245E30
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0183EDC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0184008 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C001B0D0 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gNsConnDbLock, a1);
}
