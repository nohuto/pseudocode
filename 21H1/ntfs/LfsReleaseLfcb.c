/*
 * XREFs of LfsReleaseLfcb @ 0x1C002080C
 * Callers:
 *     LfsFlushLfcbPriv @ 0x1C001F000 (LfsFlushLfcbPriv.c)
 *     LfsFlushLfcb @ 0x1C001F2D0 (LfsFlushLfcb.c)
 *     LfsFlushToLsnPriv @ 0x1C00FF6D8 (LfsFlushToLsnPriv.c)
 *     LfsFlushToLsn @ 0x1C0142190 (LfsFlushToLsn.c)
 *     LfsReadNextLogRecord @ 0x1C0178324 (LfsReadNextLogRecord.c)
 *     LfsOpenLogFile @ 0x1C018AFD4 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C018B388 (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C0283C98 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0284120 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
