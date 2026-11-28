/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z @ 0x1801392F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 232), a2);
}
