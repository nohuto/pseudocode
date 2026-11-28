/*
 * XREFs of WfpAleReleasePeerInformation @ 0x1C013F018
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C00268A0 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepSetPeerTarget @ 0x1C004E848 (WfpAlepSetPeerTarget.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0083C50 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C0088810 (WfpAleDerefPeerInformationFromEndpoint.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x1C013F1CC (WfpAlepReleasePeerInformation.c)
 */

void __fastcall WfpAleReleasePeerInformation(PSLIST_ENTRY ListEntry)
{
  struct _LOCK_STATE_EX v2; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  WfpAlepReleasePeerInformation(ListEntry);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
