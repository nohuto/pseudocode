/*
 * XREFs of IPSecAcquireReadLockConnDb @ 0x1C0221868
 * Callers:
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C0175948 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0175A60 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gNsConnDbLock, a1);
}
