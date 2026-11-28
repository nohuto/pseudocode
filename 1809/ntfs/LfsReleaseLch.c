/*
 * XREFs of LfsReleaseLch @ 0x1C000F7DC
 * Callers:
 *     LfsFlushDiskCache @ 0x1C0010FE4 (LfsFlushDiskCache.c)
 *     LfsSetDefragLsn @ 0x1C005A878 (LfsSetDefragLsn.c)
 *     LfsWrite @ 0x1C00D6060 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00D70E0 (LfsQueryLastLsn.c)
 *     LfsSetDurableLsn @ 0x1C00E2588 (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x1C00E26AC (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00E2834 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     LfsQueryLogFileUsage @ 0x1C00E3440 (LfsQueryLogFileUsage.c)
 *     LfsResetUndoTotal @ 0x1C011E7B0 (LfsResetUndoTotal.c)
 *     LfsWriteRestartArea @ 0x1C0120A4C (LfsWriteRestartArea.c)
 *     LfsDeleteLogHandle @ 0x1C0135244 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0137BA4 (LfsCloseLogFile.c)
 *     LfsGetActiveLsnRange @ 0x1C014BD28 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C01732AC (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C024C7B4 (LfsVerifyLogFile.c)
 *     LfsReadLogRecord @ 0x1C024CB68 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C024CD80 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C024D24C (LfsTerminateLogQuery.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
