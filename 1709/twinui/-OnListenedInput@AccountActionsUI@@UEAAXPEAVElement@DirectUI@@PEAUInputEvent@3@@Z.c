/*
 * XREFs of ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1803B1C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803B21A8 (-_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall AccountActionsUI::OnListenedInput(
        AccountActionsUI *this,
        DirectUI::Element *__formal,
        DirectUI::KeyboardEvent *pInput)
{
  if ( pInput && pInput->nDevice == 1 && !pInput->nCode )
    AccountActionsUI::_HandleHomeAndEndKeys((AccountActionsUI *)((char *)this - 192), pInput);
}
