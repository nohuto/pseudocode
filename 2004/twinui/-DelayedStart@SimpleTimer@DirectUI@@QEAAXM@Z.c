/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180119654
 * Callers:
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x180351E9C (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180355C14 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x180370E60 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180375B54 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18037B810 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180016F90 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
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
