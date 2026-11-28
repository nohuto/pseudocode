/*
 * XREFs of ?OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180381440
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180381850 (-_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::OnListenedInput(
        AccountsSettingsController *this,
        DirectUI::Element *__formal,
        DirectUI::KeyboardEvent *pInput)
{
  if ( pInput && pInput->nDevice == 1 && !pInput->nCode )
    AccountsSettingsController::_HandleHomeAndEndKeys((AccountsSettingsController *)((char *)this - 48), pInput);
}
