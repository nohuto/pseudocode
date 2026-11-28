/*
 * XREFs of NtfsAcquireSharedStorageReserveAllocation @ 0x1C002F268
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C000DFDC (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C0059D00 (NtfsGatherAllocationInformationEx.c)
 *     NtfsTelemetrySRATState @ 0x1C0100520 (NtfsTelemetrySRATState.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9608), 1u);
}
