/*
 * XREFs of NtfsReleaseScbPagingResourcePriv @ 0x1C00515EC
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x1C026710C (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseScbPagingResourcePriv(__int64 a1)
{
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 16));
}
