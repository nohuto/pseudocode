/*
 * XREFs of ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18037E358
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18037CE04 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18037D6E0 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x18037DDB4 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011B97C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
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
