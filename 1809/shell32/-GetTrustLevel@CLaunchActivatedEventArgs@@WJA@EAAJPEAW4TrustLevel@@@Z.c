/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WJA@EAAJPEAW4TrustLevel@@@Z @ 0x18012FE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 144), a2);
}
