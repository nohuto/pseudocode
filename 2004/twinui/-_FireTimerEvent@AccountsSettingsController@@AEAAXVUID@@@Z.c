/*
 * XREFs of ?_FireTimerEvent@AccountsSettingsController@@AEAAXVUID@@@Z @ 0x180355544
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___::DoInvoke @ 0x180354C60 (DirectUI--SimpleTimer--InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_9fb548245382e2fb49b3bd451f1f53bc___::DoInvoke @ 0x180354C80 (DirectUI--SimpleTimer--InvokeHelper__lambda_9fb548245382e2fb49b3bd451f1f53bc___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___::DoInvoke @ 0x180354CA0 (DirectUI--SimpleTimer--InvokeHelper__lambda_adbf4c983b9de886860a5f063486f0b1___--DoInvoke.c)
 * Callees:
 *     <none>
 */

void __fastcall AccountsSettingsController::_FireTimerEvent(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  v2 = *(DirectUI::Element **)(a1 + 112);
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
