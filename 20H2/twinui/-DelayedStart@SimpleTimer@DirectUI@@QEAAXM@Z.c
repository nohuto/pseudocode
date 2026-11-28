/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011BDB4
 * Callers:
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x180352A2C (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1803567A4 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803719F0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x1803766E4 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18037C3A0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180017240 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v4; // xmm1_4
  int v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+24h] [rbp-3Ch]
  int v7; // [rsp+2Ch] [rbp-34h]
  int v8; // [rsp+30h] [rbp-30h]
  _DWORD v9[7]; // [rsp+34h] [rbp-2Ch]

  DirectUI::SimpleTimer::Stop(this);
  v4 = *((_DWORD *)this + 4);
  v8 = *((_DWORD *)this + 5);
  v9[0] = -1;
  *(_QWORD *)&v9[1] = DirectUI::SimpleTimer::s_ActionCallback;
  v6 = LODWORD(a2);
  v7 = v4;
  v5 = 40;
  *(_QWORD *)&v9[3] = this;
  *(_QWORD *)this = CreateAction(&v5);
}
