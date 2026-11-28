/*
 * XREFs of LfsReleaseLch @ 0x1C001EC14
 * Callers:
 *     LfsFlushDiskCache @ 0x1C001DDE4 (LfsFlushDiskCache.c)
 *     LfsSetDefragLsn @ 0x1C005AD10 (LfsSetDefragLsn.c)
 *     LfsWrite @ 0x1C00EB3A0 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00EC480 (LfsQueryLastLsn.c)
 *     LfsWriteRestartArea @ 0x1C012159C (LfsWriteRestartArea.c)
 *     LfsReadLogRecord @ 0x1C0122A08 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C01230BC (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0124008 (LfsTerminateLogQuery.c)
 *     LfsQueryLogFileUsage @ 0x1C0129DE0 (LfsQueryLogFileUsage.c)
 *     LfsQueryLogFileInformation @ 0x1C0129F54 (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x1C012B044 (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012B168 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C012B560 (LfsFlushToLsn.c)
 *     LfsResetUndoTotal @ 0x1C013BCA0 (LfsResetUndoTotal.c)
 *     LfsDeleteLogHandle @ 0x1C014FA5C (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C01523B4 (LfsCloseLogFile.c)
 *     LfsGetActiveLsnRange @ 0x1C01595D0 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C0179210 (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C0257FD4 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
