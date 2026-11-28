/*
 * XREFs of ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x180130780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::Release(__int64 a1)
{
  return CCommonPlaceFolder::Release((CCommonPlaceFolder *)(a1 - 128));
}
