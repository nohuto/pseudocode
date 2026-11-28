/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180017240
 * Callers:
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180015930 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x1800171B0 (--1CRearrangeBehavior@@UEAA@XZ.c)
 *     ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x18011BB30 (--_ECHostedFlow@@UEAAPEAXI@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011BDB4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x18011BE40 (-DismissUI@CHostedFlow@@UEAAJXZ.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x180277AB0 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180277BD0 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180278620 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x180350F98 (--1SettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x180352A2C (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x180352C4C (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180355484 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1803567A4 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803569C4 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ??_EProgressTile@@EEAAPEAXI@Z @ 0x1803759A0 (--_EProgressTile@@EEAAPEAXI@Z.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x1803766E4 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x180378AD0 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x180378BB8 (--1SharingUI@@EEAA@XZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18037CCB0 (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x180425118 (--1DevicesUI@@UEAA@XZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x180425980 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180428950 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al
  __int64 v3; // rcx

  result = 1;
  v3 = *(_QWORD *)this;
  if ( v3 )
  {
    result = (unsigned int)DeleteHandle(v3) != 0;
    *(_QWORD *)this = 0LL;
  }
  return result;
}
