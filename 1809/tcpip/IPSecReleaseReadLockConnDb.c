/*
 * XREFs of IPSecReleaseReadLockConnDb @ 0x1C02431DC
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x1C00C8198 (ProcessOutboundTransportLayerClassify.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00D6EBC (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C019CA8C (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 */

void __fastcall IPSecReleaseReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastReadLock(&gNsConnDbLock, a1);
}
