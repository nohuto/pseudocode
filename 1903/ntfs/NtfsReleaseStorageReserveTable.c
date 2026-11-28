/*
 * XREFs of NtfsReleaseStorageReserveTable @ 0x1C002F9C0
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseAllResources @ 0x1C001DCE0 (NtfsReleaseAllResources.c)
 *     NtfsRepairStorageReserve @ 0x1C00AD170 (NtfsRepairStorageReserve.c)
 *     NtfsChangeStorageReserveId @ 0x1C00E12EC (NtfsChangeStorageReserveId.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C01176C0 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     NtfsQueryStorageReserve @ 0x1C0134A54 (NtfsQueryStorageReserve.c)
 *     NtfsDefineStorageReserve @ 0x1C0135108 (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C017BB08 (NtfsInitializeStorageReserve.c)
 *     NtfsCleanupFailedTransaction @ 0x1C020D02C (NtfsCleanupFailedTransaction.c)
 *     NtfsDeleteStorageReserve @ 0x1C0228F1C (NtfsDeleteStorageReserve.c)
 *     NtfsDeleteStorageReserveWorker @ 0x1C0229750 (NtfsDeleteStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseStorageReserveTable(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 9504));
}
