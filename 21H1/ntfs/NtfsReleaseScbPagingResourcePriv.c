/*
 * XREFs of NtfsReleaseScbPagingResourcePriv @ 0x1C0051D4C
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x1C0268A0C (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseScbPagingResourcePriv(__int64 a1)
{
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 16));
}
