/*
 * XREFs of NtfsAcquireExclusiveStorageReserveTable @ 0x1C002FA08
 * Callers:
 *     NtfsRepairStorageReserve @ 0x1C00AD170 (NtfsRepairStorageReserve.c)
 *     NtfsChangeStorageReserveId @ 0x1C00E12EC (NtfsChangeStorageReserveId.c)
 *     NtfsPersistStorageReserveChangesForCommit @ 0x1C01176C0 (NtfsPersistStorageReserveChangesForCommit.c)
 *     NtfsProcessRollbackStruct @ 0x1C0117AE0 (NtfsProcessRollbackStruct.c)
 *     NtfsDefineStorageReserve @ 0x1C0135108 (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C017BB08 (NtfsInitializeStorageReserve.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C0228D54 (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDeleteStorageReserve @ 0x1C0228F1C (NtfsDeleteStorageReserve.c)
 *     NtfsDeleteStorageReserveWorker @ 0x1C0229750 (NtfsDeleteStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveTable(__int64 a1, __int64 a2, BOOLEAN a3)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9504), a3);
}
