/*
 * XREFs of WfpAleReleasePeerInformation @ 0x1C01695D0
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C0008480 (WfpAlepAuthorizeReceive.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0042700 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C00430B4 (WfpAlepSetPeerTarget.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C009B620 (WfpAleDerefPeerInformationFromEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     WfpAlepReleasePeerInformation @ 0x1C0169664 (WfpAlepReleasePeerInformation.c)
 */

void __fastcall WfpAleReleasePeerInformation(PSLIST_ENTRY ListEntry)
{
  struct _LOCK_STATE_EX v2; // [rsp+38h] [rbp+10h] BYREF

  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  WfpAlepReleasePeerInformation(ListEntry);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
