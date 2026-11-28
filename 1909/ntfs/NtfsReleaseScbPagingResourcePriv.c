/*
 * XREFs of NtfsReleaseScbPagingResourcePriv @ 0x1C004D508
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x1C023C8FC (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseScbPagingResourcePriv(__int64 a1)
{
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 16));
}
