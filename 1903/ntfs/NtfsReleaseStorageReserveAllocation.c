/*
 * XREFs of NtfsReleaseStorageReserveAllocation @ 0x1C002F71C
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C00050DC (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005A2C0 (NtfsGatherAllocationInformationEx.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD170 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C00ADE20 (NtfsRepairStorageReserveWorker.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C00BDB78 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsChangeStorageReserveId @ 0x1C00E12EC (NtfsChangeStorageReserveId.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C01176C0 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     NtfsTelemetrySRATState @ 0x1C0130784 (NtfsTelemetrySRATState.c)
 *     NtfsDefineStorageReserve @ 0x1C0135108 (NtfsDefineStorageReserve.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0145DA4 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsInitializeStorageReserve @ 0x1C017BB08 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C0228F1C (NtfsDeleteStorageReserve.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseStorageReserveAllocation(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 9608));
}
