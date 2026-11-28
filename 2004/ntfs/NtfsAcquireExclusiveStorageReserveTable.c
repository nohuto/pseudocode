/*
 * XREFs of NtfsAcquireExclusiveStorageReserveTable @ 0x1C00331F8
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00EDAD0 (NtfsProcessRollbackStruct.c)
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C02515FC (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsDeleteStorageReserveWorker @ 0x1C0252100 (NtfsDeleteStorageReserveWorker.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveTable(__int64 a1, __int64 a2, BOOLEAN a3)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9728), a3);
}
