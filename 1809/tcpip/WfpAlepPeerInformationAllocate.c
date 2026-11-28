/*
 * XREFs of WfpAlepPeerInformationAllocate @ 0x1C015FD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall WfpAlepPeerInformationAllocate(POOL_TYPE a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePoolWithTag(a1, a2, a3);
}
