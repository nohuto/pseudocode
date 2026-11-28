/*
 * XREFs of ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803B1230
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1803B02D0 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1803B09F4 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803B0D38 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18016AF98 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall AccountsSettingsController::_StopTimers(AccountsSettingsController *this)
{
  DirectUI::SimpleTimer *obj; // rcx
  DirectUI::SimpleTimer *v3; // rcx
  DirectUI::SimpleTimer *v4; // rcx

  obj = this->_spShowProgressTimer._obj;
  if ( obj )
    DirectUI::SimpleTimer::Stop(obj);
  v3 = this->_spMinProgressTimer._obj;
  if ( v3 )
    DirectUI::SimpleTimer::Stop(v3);
  v4 = this->_spMaxProgressTimer._obj;
  if ( v4 )
    DirectUI::SimpleTimer::Stop(v4);
}
