/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WDI@EAAJPEAW4TrustLevel@@@Z @ 0x1801340A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 56), a2);
}
