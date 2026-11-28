/*
 * XREFs of LfsReleaseLch @ 0x1C000ABFC
 * Callers:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     LfsFlushDiskCache @ 0x1C0021520 (LfsFlushDiskCache.c)
 *     LfsSetDurableLsn @ 0x1C00FF4AC (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FF5D4 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsWrite @ 0x1C0106C30 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0107CF0 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C0142190 (LfsFlushToLsn.c)
 *     LfsResetUndoTotal @ 0x1C014C300 (LfsResetUndoTotal.c)
 *     LfsWriteRestartArea @ 0x1C014F504 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C01527F8 (LfsQueryLogFileInformation.c)
 *     LfsQueryLogFileUsage @ 0x1C015298C (LfsQueryLogFileUsage.c)
 *     LfsDeleteLogHandle @ 0x1C0167B18 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C016AE68 (LfsCloseLogFile.c)
 *     LfsReadLogRecord @ 0x1C0177CAC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0178324 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0178EB4 (LfsTerminateLogQuery.c)
 *     LfsGetActiveLsnRange @ 0x1C017C620 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C018AB00 (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C0283C98 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
