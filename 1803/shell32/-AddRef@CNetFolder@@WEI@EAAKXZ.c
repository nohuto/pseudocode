/*
 * XREFs of ?AddRef@CNetFolder@@WEI@EAAKXZ @ 0x1800F3100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 72));
}
