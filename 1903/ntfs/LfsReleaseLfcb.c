/*
 * XREFs of LfsReleaseLfcb @ 0x1C0020280
 * Callers:
 *     LfsFlushLfcbPriv @ 0x1C001D9CC (LfsFlushLfcbPriv.c)
 *     LfsFlushLfcb @ 0x1C001EC90 (LfsFlushLfcb.c)
 *     LfsReadNextLogRecord @ 0x1C01230BC (LfsReadNextLogRecord.c)
 *     LfsFlushToLsnPriv @ 0x1C012B6F8 (LfsFlushToLsnPriv.c)
 *     LfsOpenLogFile @ 0x1C016BE18 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C016C1C8 (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C0257FD4 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0258444 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
