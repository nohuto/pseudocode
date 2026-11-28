/*
 * XREFs of ?_FireTimerEvent@SettingsController@@AEAAXVUID@@@Z @ 0x18035CE40
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_4965cd826e2b5abb85ccd6e16e5d8240___::DoInvoke @ 0x18035C400 (DirectUI--SimpleTimer--InvokeHelper__lambda_4965cd826e2b5abb85ccd6e16e5d8240___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___::DoInvoke @ 0x18035C4A0 (DirectUI--SimpleTimer--InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_96ba350e126328502dc20e80523ab02f___::DoInvoke @ 0x18035C4C0 (DirectUI--SimpleTimer--InvokeHelper__lambda_96ba350e126328502dc20e80523ab02f___--DoInvoke.c)
 * Callees:
 *     <none>
 */

void __fastcall SettingsController::_FireTimerEvent(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rcx
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  v2 = *(DirectUI::Element **)(a1 + 192);
  if ( v2 )
  {
    v4 = a2;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 0, 0);
  }
}
