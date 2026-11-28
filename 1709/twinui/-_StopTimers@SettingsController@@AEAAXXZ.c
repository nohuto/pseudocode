/*
 * XREFs of ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1803ADA34
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803AC774 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x1803ACF30 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1803AD508 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18016AF98 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall SettingsController::_StopTimers(SettingsController *this)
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
