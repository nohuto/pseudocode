/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x18012A830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 96), a2);
}
