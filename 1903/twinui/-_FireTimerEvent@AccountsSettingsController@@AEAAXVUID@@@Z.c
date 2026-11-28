/*
 * XREFs of ?_FireTimerEvent@AccountsSettingsController@@AEAAXVUID@@@Z @ 0x18038181C
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___::DoInvoke @ 0x180380F40 (DirectUI--SimpleTimer--InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_9fb548245382e2fb49b3bd451f1f53bc___::DoInvoke @ 0x180380F60 (DirectUI--SimpleTimer--InvokeHelper__lambda_9fb548245382e2fb49b3bd451f1f53bc___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___::DoInvoke @ 0x180380F80 (DirectUI--SimpleTimer--InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___--DoInvoke.c)
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsController::_FireTimerEvent(AccountsSettingsController *this, UID eventType)
{
  AccountsSettingsUI *pe; // rcx
  DirectUI::Event evt; // [rsp+20h] [rbp-28h] BYREF

  pe = this->_spAccountsSettingsUI._pe;
  if ( pe )
  {
    evt.uidType = eventType;
    DirectUI::Element::FireEvent(pe, &evt, 0, 0);
  }
}
