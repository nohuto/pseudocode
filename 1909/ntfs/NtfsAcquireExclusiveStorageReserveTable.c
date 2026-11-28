/*
 * XREFs of NtfsAcquireExclusiveStorageReserveTable @ 0x1C002F2B0
 * Callers:
 *     NtfsRepairStorageReserve @ 0x1C00AD670 (NtfsRepairStorageReserve.c)
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C00B3330 (NtfsChangeStorageReserveId.c)
 *     NtfsCreateNewFile @ 0x1C00E74B0 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsProcessRollbackStruct @ 0x1C012A300 (NtfsProcessRollbackStruct.c)
 *     NtfsDefineStorageReserve @ 0x1C01485CC (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C017D128 (NtfsInitializeStorageReserve.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C02285E4 (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDeleteStorageReserve @ 0x1C02287B0 (NtfsDeleteStorageReserve.c)
 *     NtfsDeleteStorageReserveWorker @ 0x1C0228FE0 (NtfsDeleteStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveTable(__int64 a1, __int64 a2, BOOLEAN a3)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9504), a3);
}
