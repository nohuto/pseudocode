/*
 * XREFs of NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00334FC
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00EE050 (NtfsProcessRollbackStruct.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F6864 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C011065C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0112570 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsDefineStorageReserve @ 0x1C01773AC (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A3178 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C0252AEC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0253788 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C0253FA0 (NtfsRepairStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9832), 1u);
}
