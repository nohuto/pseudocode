/*
 * XREFs of NtfsReleaseScbPagingResourcePriv @ 0x1C005177C
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x1C026838C (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseScbPagingResourcePriv(__int64 a1)
{
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 16));
}
