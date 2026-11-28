/*
 * XREFs of NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F9E4
 * Callers:
 *     NtfsRepairStorageReserve @ 0x1C00AD170 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C00ADE20 (NtfsRepairStorageReserveWorker.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C00BDB78 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsChangeStorageReserveId @ 0x1C00E12EC (NtfsChangeStorageReserveId.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C01176C0 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     NtfsDefineStorageReserve @ 0x1C0135108 (NtfsDefineStorageReserve.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0145DA4 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsInitializeStorageReserve @ 0x1C017BB08 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C0228F1C (NtfsDeleteStorageReserve.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9608), 1u);
}
