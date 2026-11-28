/*
 * XREFs of LfsReleaseLch @ 0x1C000C1EC
 * Callers:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     LfsFlushDiskCache @ 0x1C001E35C (LfsFlushDiskCache.c)
 *     LfsSetDurableLsn @ 0x1C01161DC (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C0116304 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsWrite @ 0x1C011D240 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C011E300 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C0149140 (LfsFlushToLsn.c)
 *     LfsWriteRestartArea @ 0x1C014998C (LfsWriteRestartArea.c)
 *     LfsResetUndoTotal @ 0x1C014B2F0 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileInformation @ 0x1C0151B88 (LfsQueryLogFileInformation.c)
 *     LfsQueryLogFileUsage @ 0x1C0151D1C (LfsQueryLogFileUsage.c)
 *     LfsDeleteLogHandle @ 0x1C0164288 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C01675F8 (LfsCloseLogFile.c)
 *     LfsReadLogRecord @ 0x1C017449C (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0174B14 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C01756A4 (LfsTerminateLogQuery.c)
 *     LfsGetActiveLsnRange @ 0x1C0178E20 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C017EFBC (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C0283738 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
