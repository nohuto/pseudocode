/*
 * XREFs of NtfsAcquireExclusiveStorageReserveTable @ 0x1C00332A0
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00EE050 (NtfsProcessRollbackStruct.c)
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C00F6864 (NtfsChangeStorageReserveId.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C01308D0 (NtfsCreateNewFile.c)
 *     NtfsDefineStorageReserve @ 0x1C01773AC (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A3178 (NtfsInitializeStorageReserve.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C025287C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsDeleteStorageReserve @ 0x1C0252AEC (NtfsDeleteStorageReserve.c)
 *     NtfsDeleteStorageReserveWorker @ 0x1C0253380 (NtfsDeleteStorageReserveWorker.c)
 *     NtfsRepairStorageReserve @ 0x1C0253788 (NtfsRepairStorageReserve.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveTable(__int64 a1, __int64 a2, BOOLEAN a3)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9728), a3);
}
