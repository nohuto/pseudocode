/*
 * XREFs of ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x1800F1810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPublishedItemsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 160));
}
