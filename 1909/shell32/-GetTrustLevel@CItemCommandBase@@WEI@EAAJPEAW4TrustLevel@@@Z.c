/*
 * XREFs of ?GetTrustLevel@CItemCommandBase@@WEI@EAAJPEAW4TrustLevel@@@Z @ 0x180120470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 72), a2);
}
