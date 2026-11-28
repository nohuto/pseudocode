/*
 * XREFs of LfsReleaseLfcb @ 0x1C0009D2C
 * Callers:
 *     LfsFlushLfcb @ 0x1C00087F0 (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0009E58 (LfsFlushLfcbPriv.c)
 *     LfsFlushToLsn @ 0x1C00FEAF0 (LfsFlushToLsn.c)
 *     LfsFlushToLsnPriv @ 0x1C012F618 (LfsFlushToLsnPriv.c)
 *     LfsReadNextLogRecord @ 0x1C0178AC4 (LfsReadNextLogRecord.c)
 *     LfsOpenLogFile @ 0x1C018BBBC (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C018BF70 (LfsRestartLogFile.c)
 *     LfsVerifyLogFile @ 0x1C02824B8 (LfsVerifyLogFile.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0282940 (LfsAllocateSpanningBuffer.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
