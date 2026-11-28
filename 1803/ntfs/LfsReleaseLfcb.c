/*
 * XREFs of LfsReleaseLfcb @ 0x1C0020FD4
 * Callers:
 *     LfsFlushLfcb @ 0x1C000BC70 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0020D80 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C00CB360 (LfsFlushToLsnPriv.c)
 *     LfsOpenLogFile @ 0x1C0153B78 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0153EFC (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C02230E8 (LfsVerifyLogFile.c)
 *     LfsReadNextLogRecord @ 0x1C022362C (LfsReadNextLogRecord.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0223E14 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
