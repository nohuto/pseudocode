/*
 * XREFs of ?AddRef@CResultsFolder@@WFI@EAAKXZ @ 0x18011C960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 88));
}
