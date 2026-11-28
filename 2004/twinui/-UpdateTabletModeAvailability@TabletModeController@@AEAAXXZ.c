/*
 * XREFs of ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803C0410
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803BE920 (-DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803BF040 (-MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x18005702C (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803BF300 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 */

void __fastcall TabletModeController::UpdateTabletModeAvailability(TabletModeController *this)
{
  char v1; // di

  v1 = *((_BYTE *)this + 680);
  if ( TabletModeController::ComputeTabletModeAvailability(this) != v1 )
  {
    *((_BYTE *)this + 680) = v1 == 0;
    TabletModeController::OnTabletModeAvailabiltyUpdated(this);
  }
}
