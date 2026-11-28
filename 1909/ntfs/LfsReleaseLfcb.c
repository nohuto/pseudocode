/*
 * XREFs of LfsReleaseLfcb @ 0x1C00106D0
 * Callers:
 *     LfsFlushLfcb @ 0x1C000F0E0 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0024ED0 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsnPriv @ 0x1C00FBC18 (LfsFlushToLsnPriv.c)
 *     LfsReadNextLogRecord @ 0x1C01197DC (LfsReadNextLogRecord.c)
 *     LfsOpenLogFile @ 0x1C017375C (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0173B0C (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C0257994 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0257E04 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
