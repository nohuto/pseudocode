/*
 * XREFs of ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x180409DA8
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x1803FB9D0 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18040858C (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x180409440 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180409F48 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x18040B250 (-_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z.c)
 */

void __fastcall CHardwareButtonFlyout::SetActiveTime(CHardwareButtonFlyout *this)
{
  __int64 v1; // rdx
  unsigned int v2; // eax

  v1 = *((_QWORD *)this + 9);
  v2 = 0;
  if ( !v1 || !*(_BYTE *)(v1 + 76) )
    v2 = 1;
  *((_DWORD *)this + 34) = _ComputeNotificationDuration(v2);
}
