/*
 * XREFs of NtfsReleaseScbPagingResourcePriv @ 0x1C004DAC8
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x1C023D05C (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseScbPagingResourcePriv(__int64 a1)
{
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 16));
}
