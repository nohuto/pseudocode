/*
 * XREFs of NtfsReleaseStorageReserveTable @ 0x1C0033248
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseAllResources @ 0x1C0016C1C (NtfsReleaseAllResources.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessRollbackStruct @ 0x1C00EDAD0 (NtfsProcessRollbackStruct.c)
 *     NtfsSetLinkInfo @ 0x1C00FC5F8 (NtfsSetLinkInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FE220 (NtfsChangeStorageReserveId.c)
 *     NtfsQueryStorageReserve @ 0x1C0113624 (NtfsQueryStorageReserve.c)
 *     NtfsSetRenameInfo @ 0x1C0117D8C (NtfsSetRenameInfo.c)
 *     NtfsRenameCleanup @ 0x1C011A928 (NtfsRenameCleanup.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsDefineStorageReserve @ 0x1C017B23C (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A1EC8 (NtfsInitializeStorageReserve.c)
 *     NtfsCleanupFailedTransaction @ 0x1C0230DB0 (NtfsCleanupFailedTransaction.c)
 *     NtfsDeleteStorageReserve @ 0x1C025186C (NtfsDeleteStorageReserve.c)
 *     NtfsDeleteStorageReserveWorker @ 0x1C0252100 (NtfsDeleteStorageReserveWorker.c)
 *     NtfsRepairStorageReserve @ 0x1C0252508 (NtfsRepairStorageReserve.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseStorageReserveTable(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 9728));
}
