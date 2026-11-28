/*
 * XREFs of ?GetTrustLevel@CObservableItem@@WEA@EAAJPEAW4TrustLevel@@@Z @ 0x180120460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 64), a2);
}
