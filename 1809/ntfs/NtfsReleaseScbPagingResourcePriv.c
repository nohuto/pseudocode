/*
 * XREFs of NtfsReleaseScbPagingResourcePriv @ 0x1C004D5C0
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x1C0231798 (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseScbPagingResourcePriv(__int64 a1)
{
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 16));
}
