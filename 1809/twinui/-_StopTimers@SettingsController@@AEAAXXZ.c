/*
 * XREFs of ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18035D9D8
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18035C524 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18035CDA0 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x18035D40C (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800F9CF8 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall SettingsController::_StopTimers(SettingsController *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  DirectUI::SimpleTimer *v3; // rcx
  DirectUI::SimpleTimer *v4; // rcx

  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 26);
  if ( v2 )
    DirectUI::SimpleTimer::Stop(v2);
  v3 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 27);
  if ( v3 )
    DirectUI::SimpleTimer::Stop(v3);
  v4 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 28);
  if ( v4 )
    DirectUI::SimpleTimer::Stop(v4);
}
