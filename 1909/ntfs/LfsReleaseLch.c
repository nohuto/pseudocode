/*
 * XREFs of LfsReleaseLch @ 0x1C000F064
 * Callers:
 *     LfsFlushDiskCache @ 0x1C002514C (LfsFlushDiskCache.c)
 *     LfsSetDefragLsn @ 0x1C005A750 (LfsSetDefragLsn.c)
 *     LfsWriteRestartArea @ 0x1C00B8484 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C00B977C (LfsQueryLogFileInformation.c)
 *     LfsResetUndoTotal @ 0x1C00B9EF0 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileUsage @ 0x1C00BA614 (LfsQueryLogFileUsage.c)
 *     LfsWrite @ 0x1C00C60D0 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00C71B0 (LfsQueryLastLsn.c)
 *     LfsSetDurableLsn @ 0x1C00FB564 (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB688 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C00FBA80 (LfsFlushToLsn.c)
 *     LfsReadLogRecord @ 0x1C0119128 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C01197DC (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C011A728 (LfsTerminateLogQuery.c)
 *     LfsDeleteLogHandle @ 0x1C0150F0C (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C0153864 (LfsCloseLogFile.c)
 *     LfsGetActiveLsnRange @ 0x1C015AA80 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C017A890 (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C0257994 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
