/*
 * XREFs of ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803C2780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x1803C2EB4 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 */

__int64 __fastcall CAudioFlyoutController::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 40)
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v6) >= 0
    && v6
    && (a3 & 0x2B) != 0 )
  {
    CAudioFlyoutController::_OnScaleChange((CAudioFlyoutController *)(a1 - 88));
  }
  return 0LL;
}
