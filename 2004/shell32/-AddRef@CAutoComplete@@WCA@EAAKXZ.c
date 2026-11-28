/*
 * XREFs of ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x180130B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 32));
}
