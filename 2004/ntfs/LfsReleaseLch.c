/*
 * XREFs of LfsReleaseLch @ 0x1C001862C
 * Callers:
 *     LfsSetDefragLsn @ 0x1C0001008 (LfsSetDefragLsn.c)
 *     LfsFlushDiskCache @ 0x1C0008418 (LfsFlushDiskCache.c)
 *     LfsFlushToLsn @ 0x1C00FEAF0 (LfsFlushToLsn.c)
 *     LfsWriteRestartArea @ 0x1C00FF33C (LfsWriteRestartArea.c)
 *     LfsResetUndoTotal @ 0x1C0100CA0 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileInformation @ 0x1C0106738 (LfsQueryLogFileInformation.c)
 *     LfsQueryLogFileUsage @ 0x1C01068CC (LfsQueryLogFileUsage.c)
 *     LfsSetDurableLsn @ 0x1C012F3EC (LfsSetDurableLsn.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C012F514 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsWrite @ 0x1C0136520 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C01375E0 (LfsQueryLastLsn.c)
 *     LfsDeleteLogHandle @ 0x1C0168270 (LfsDeleteLogHandle.c)
 *     LfsCloseLogFile @ 0x1C016B5E8 (LfsCloseLogFile.c)
 *     LfsReadLogRecord @ 0x1C017844C (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0178AC4 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0179654 (LfsTerminateLogQuery.c)
 *     LfsGetActiveLsnRange @ 0x1C017C5D0 (LfsGetActiveLsnRange.c)
 *     LfsReadRestartArea @ 0x1C018B6E8 (LfsReadRestartArea.c)
 *     LfsVerifyLogFile @ 0x1C02824B8 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
