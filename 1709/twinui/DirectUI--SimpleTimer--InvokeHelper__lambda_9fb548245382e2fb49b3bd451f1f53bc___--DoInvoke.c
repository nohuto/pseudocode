/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_9fb548245382e2fb49b3bd451f1f53bc___::DoInvoke @ 0x1803B02B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_9fb548245382e2fb49b3bd451f1f53bc___::DoInvoke(__int64 a1)
{
  AccountsSettingsController::_FireTimerEvent(
    *(AccountsSettingsController **)(a1 + 8),
    AccountsSettingsUIEvent::ShowProgress);
}
