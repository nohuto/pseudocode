/*
 * XREFs of NtfsAcquireSharedStorageReserveAllocation @ 0x1C00330DC
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C0015760 (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005EAF8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsTelemetrySRATState @ 0x1C012BF04 (NtfsTelemetrySRATState.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9832), 1u);
}
