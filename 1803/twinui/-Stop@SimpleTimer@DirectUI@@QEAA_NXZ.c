/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800A54BC
 * Callers:
 *     ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x1800A4280 (--_ECHostedFlow@@UEAAPEAXI@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1800A44CC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x1800A4550 (-DismissUI@CHostedFlow@@UEAAJXZ.c)
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x18021937C (--1CRearrangeBehavior@@UEAA@XZ.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x180219580 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180219680 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180219CB0 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x18021A160 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x1802FB1C8 (--1SettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1802FC9D4 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1802FCBF0 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1802FF23C (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180300370 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x18030058C (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ??_EProgressTile@@EEAAPEAXI@Z @ 0x180325190 (--_EProgressTile@@EEAAPEAXI@Z.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x180325CC0 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x180328534 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x1803285D0 (--1SharingUI@@EEAA@XZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x18032C80C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1803F14D0 (--1DevicesUI@@UEAA@XZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1803F1DA0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1803F4B2C (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803F54F0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DirectUI::SimpleTimer::Stop(DirectUI::SimpleTimer *this)
{
  bool result; // al

  result = 1;
  if ( *(_QWORD *)this )
  {
    result = (unsigned int)DeleteHandle() != 0;
    *(_QWORD *)this = 0LL;
  }
  return result;
}
