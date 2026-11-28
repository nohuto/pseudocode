/*
 * XREFs of NtfsAcquireSharedStorageReserveAllocation @ 0x1C0033254
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C000931C (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005EC88 (NtfsGatherAllocationInformationEx.c)
 *     NtfsTelemetrySRATState @ 0x1C0112CF4 (NtfsTelemetrySRATState.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9832), 1u);
}
