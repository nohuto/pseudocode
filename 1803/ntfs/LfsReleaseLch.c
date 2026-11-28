/*
 * XREFs of LfsReleaseLch @ 0x1C000BC00
 * Callers:
 *     LfsFlushDiskCache @ 0x1C001EFF4 (LfsFlushDiskCache.c)
 *     LfsSetDefragLsn @ 0x1C0055908 (LfsSetDefragLsn.c)
 *     LfsWrite @ 0x1C00C3C70 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00C4BC8 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     LfsSetDurableLsn @ 0x1C00CB154 (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00CB268 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsResetUndoTotal @ 0x1C010D9F0 (LfsResetUndoTotal.c)
 *     LfsWriteRestartArea @ 0x1C0110EB0 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C0112864 (LfsQueryLogFileInformation.c)
 *     LfsQueryLogFileUsage @ 0x1C01129D4 (LfsQueryLogFileUsage.c)
 *     LfsDeleteLogHandle @ 0x1C0125D70 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C012825C (LfsCloseLogFile.c)
 *     LfsGetActiveLsnRange @ 0x1C013B5C0 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C015A164 (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C02230E8 (LfsVerifyLogFile.c)
 *     LfsReadLogRecord @ 0x1C0223438 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C022362C (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0223AA8 (LfsTerminateLogQuery.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
