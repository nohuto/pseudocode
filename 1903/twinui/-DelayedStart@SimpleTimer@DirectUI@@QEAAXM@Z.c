/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011A764
 * Callers:
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x18037E138 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180381EA8 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803A4C80 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x1803A9864 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803B0060 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18045AE1C (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011B97C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float flStartDelay)
{
  unsigned int cRepeats; // eax
  float flDuration; // xmm1_4
  GMA_ACTION ma; // [rsp+20h] [rbp-48h] BYREF

  DirectUI::SimpleTimer::Stop(this);
  ma.cbSize = 40;
  memset_0(&ma.flDelay, 0, 0x24uLL);
  cRepeats = this->_cRepeats;
  flDuration = this->_flDuration;
  ma.dwPause = -1;
  ma.cRepeat = cRepeats;
  ma.pfnProc = DirectUI::SimpleTimer::s_ActionCallback;
  ma.flDelay = flStartDelay;
  ma.flDuration = 0.0;
  ma.flPeriod = flDuration;
  ma.pvData = this;
  this->_hAction = (HACTION__ *)CreateAction(&ma);
}
