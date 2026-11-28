/*
 * XREFs of ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011C768
 * Callers:
 *     ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x18011B400 (--_ECHostedFlow@@UEAAPEAXI@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011B670 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?DismissUI@CHostedFlow@@UEAAJXZ @ 0x18011B700 (-DismissUI@CHostedFlow@@UEAAJXZ.c)
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x1802A51B4 (--1CRearrangeBehavior@@UEAA@XZ.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x1802A53E0 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802A5500 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802A5BD0 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802A6120 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18037B884 (--1SettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x18037D2B8 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x18037D4D8 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x18037FD64 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180381028 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x180381248 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ??_EProgressTile@@EEAAPEAXI@Z @ 0x1803A7B70 (--_EProgressTile@@EEAAPEAXI@Z.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x1803A8844 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x1803AB488 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x1803AB5FC (--1SharingUI@@EEAA@XZ.c)
 *     ?_StopTimers@SharingUI@@AEAAXXZ @ 0x1803AFC7C (-_StopTimers@SharingUI@@AEAAXXZ.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x180456A58 (--1DevicesUI@@UEAA@XZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1804573B0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18045A4DC (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045AF20 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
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
