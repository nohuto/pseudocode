/*
 * XREFs of ?_FireTimerEvent@SettingsController@@AEAAXVUID@@@Z @ 0x18037D780
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_4965cd826e2b5abb85ccd6e16e5d8240___::DoInvoke @ 0x18037CCE0 (DirectUI--SimpleTimer--InvokeHelper__lambda_4965cd826e2b5abb85ccd6e16e5d8240___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___::DoInvoke @ 0x18037CD00 (DirectUI--SimpleTimer--InvokeHelper__lambda_6d864a016d43219b6c53b1854a005c40___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_96ba350e126328502dc20e80523ab02f___::DoInvoke @ 0x18037CDA0 (DirectUI--SimpleTimer--InvokeHelper__lambda_96ba350e126328502dc20e80523ab02f___--DoInvoke.c)
 * Callees:
 *     <none>
 */

void __fastcall SettingsController::_FireTimerEvent(SettingsController *this, UID eventType)
{
  SettingsUI *pe; // rcx
  DirectUI::Event evt; // [rsp+20h] [rbp-28h] BYREF

  pe = this->_spSettingsUI._pe;
  if ( pe )
  {
    evt.uidType = eventType;
    DirectUI::Element::FireEvent(pe, &evt, 0, 0);
  }
}
