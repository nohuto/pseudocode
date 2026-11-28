/*
 * XREFs of ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803D0AD8
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x1803C28A0 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803CF240 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x1803D0114 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803D0C7C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x1803D1FB8 (-_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z.c)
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
