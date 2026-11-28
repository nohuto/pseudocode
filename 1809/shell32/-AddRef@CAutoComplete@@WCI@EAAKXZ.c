/*
 * XREFs of ?AddRef@CAutoComplete@@WCI@EAAKXZ @ 0x180123420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 40));
}
