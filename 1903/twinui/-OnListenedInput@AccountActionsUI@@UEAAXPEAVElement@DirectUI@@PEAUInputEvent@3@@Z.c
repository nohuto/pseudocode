/*
 * XREFs of ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180382BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180383148 (-_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall AccountActionsUI::OnListenedInput(
        AccountActionsUI *this,
        DirectUI::Element *__formal,
        DirectUI::KeyboardEvent *pInput)
{
  if ( pInput && pInput->nDevice == 1 && !pInput->nCode )
    AccountActionsUI::_HandleHomeAndEndKeys((AccountActionsUI *)((char *)this - 200), pInput);
}
