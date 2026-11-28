/*
 * XREFs of WfpAleReleaseTokenInformation @ 0x1C013DD48
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1C0005C30 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C001B13C (WfpAleCaptureSecurityInformation.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00A4E20 (WfpAleTokenCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseTokenInformation(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 32);
}
