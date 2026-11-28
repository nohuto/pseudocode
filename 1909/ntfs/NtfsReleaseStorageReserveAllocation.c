/*
 * XREFs of NtfsReleaseStorageReserveAllocation @ 0x1C002F28C
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C000DFDC (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C0059D00 (NtfsGatherAllocationInformationEx.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD670 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C00AE320 (NtfsRepairStorageReserveWorker.c)
 *     NtfsChangeStorageReserveId @ 0x1C00B3330 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C00B3920 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C00EFB3C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsTelemetrySRATState @ 0x1C0100520 (NtfsTelemetrySRATState.c)
 *     NtfsProcessRollbackStruct @ 0x1C012A300 (NtfsProcessRollbackStruct.c)
 *     NtfsDefineStorageReserve @ 0x1C01485CC (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C017D128 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C02287B0 (NtfsDeleteStorageReserve.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseStorageReserveAllocation(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 9608));
}
