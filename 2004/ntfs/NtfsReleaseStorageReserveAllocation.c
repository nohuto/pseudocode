/*
 * XREFs of NtfsReleaseStorageReserveAllocation @ 0x1C0033104
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C0015760 (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005EAF8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EDAD0 (NtfsProcessRollbackStruct.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C012986C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C012B780 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsTelemetrySRATState @ 0x1C012BF04 (NtfsTelemetrySRATState.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C0252D20 (NtfsRepairStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseStorageReserveAllocation(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 9832));
}
