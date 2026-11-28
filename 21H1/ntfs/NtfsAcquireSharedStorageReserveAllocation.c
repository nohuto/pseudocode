/*
 * XREFs of NtfsAcquireSharedStorageReserveAllocation @ 0x1C00329A8
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C001E378 (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005F258 (NtfsGatherAllocationInformationEx.c)
 *     NtfsTelemetrySRATState @ 0x1C00FBFC0 (NtfsTelemetrySRATState.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9832), 1u);
}
