/*
 * XREFs of IPSecReleaseReadLockConnDb @ 0x1C02446C8
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C018309C (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C01831C8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C0183288 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gNsConnDbLock, a1);
}
