/*
 * XREFs of NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C0033AEC
 * Callers:
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C00EE570 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EE9D0 (NtfsProcessRollbackStruct.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F72F8 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C00F7908 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C013F9F0 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsDefineStorageReserve @ 0x1C017ABBC (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1F18 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C0253178 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0253E18 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C0254630 (NtfsRepairStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9832), 1u);
}
