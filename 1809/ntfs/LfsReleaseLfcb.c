/*
 * XREFs of LfsReleaseLfcb @ 0x1C0010F3C
 * Callers:
 *     LfsFlushLfcb @ 0x1C000F860 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0018E54 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C00E2DF8 (LfsFlushToLsnPriv.c)
 *     LfsOpenLogFile @ 0x1C015DECC (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C015E27C (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C024C7B4 (LfsVerifyLogFile.c)
 *     LfsReadNextLogRecord @ 0x1C024CD80 (LfsReadNextLogRecord.c)
 *     LfsAllocateSpanningBuffer @ 0x1C024D5F8 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
