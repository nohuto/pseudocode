/*
 * XREFs of NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C0033384
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00EDAD0 (NtfsProcessRollbackStruct.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C012986C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C012B780 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C0252D20 (NtfsRepairStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9832), 1u);
}
