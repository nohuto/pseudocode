/*
 * XREFs of LfsReleaseLfcb @ 0x1C001FC7C
 * Callers:
 *     LfsFlushLfcb @ 0x1C001E740 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C001FDA8 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsnPriv @ 0x1C0116408 (LfsFlushToLsnPriv.c)
 *     LfsFlushToLsn @ 0x1C0149140 (LfsFlushToLsn.c)
 *     LfsReadNextLogRecord @ 0x1C0174B14 (LfsReadNextLogRecord.c)
 *     LfsOpenLogFile @ 0x1C017F490 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C017F844 (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C0283738 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0283BC0 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
