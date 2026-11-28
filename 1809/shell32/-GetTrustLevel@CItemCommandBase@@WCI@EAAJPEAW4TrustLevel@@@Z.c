/*
 * XREFs of ?GetTrustLevel@CItemCommandBase@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x18012A7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemCommandBase::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 40), a2);
}
