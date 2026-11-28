/*
 * XREFs of WfpAlepPeerInformationAllocateWithQuota @ 0x1C00C97D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall WfpAlepPeerInformationAllocateWithQuota(int a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePoolWithQuotaTag((POOL_TYPE)(a1 | 8), a2, a3);
}
