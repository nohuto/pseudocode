/*
 * XREFs of ?OnInput@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802AEFE0
 * Callers:
 *     ?OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802ADB40 (-OnInput@CAppListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802AF7C4 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnInput(
        CCrossSlideGestureProvider *this,
        DirectUI::Element *__formal,
        DirectUI::PointerEvent *pInput)
{
  if ( pInput->nStage <= 1 && pInput->nDevice == 3 )
    CCrossSlideGestureProvider::_HandlePointerInput(this, pInput);
  return 0LL;
}
