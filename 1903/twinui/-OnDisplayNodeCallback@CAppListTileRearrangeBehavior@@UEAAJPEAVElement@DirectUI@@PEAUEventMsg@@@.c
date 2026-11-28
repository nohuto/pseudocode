/*
 * XREFs of ?OnDisplayNodeCallback@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEventMsg@@@Z @ 0x1802B0DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileRearrangeBehavior::OnDisplayNodeCallback(
        CAppListTileRearrangeBehavior *this,
        DirectUI::Element *peFrom,
        EventMsg *pGMsg)
{
  if ( pGMsg->nMsg != 32775 || !this->_fDisableHitTest || pGMsg[1].cbSize != 5 )
    return 0x40000LL;
  pGMsg[1].nMsgFlags = 0;
  return 262145LL;
}
