/*
 * XREFs of ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803F4320
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803F2880 (-DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803F2BD0 (-MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x180045A64 (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803F30C4 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 */

void __fastcall TabletModeController::UpdateTabletModeAvailability(TabletModeController *this)
{
  bool m_tabletModeAvailable; // di

  m_tabletModeAvailable = this->m_tabletModeAvailable;
  if ( TabletModeController::ComputeTabletModeAvailability(this) != m_tabletModeAvailable )
  {
    this->m_tabletModeAvailable = !m_tabletModeAvailable;
    TabletModeController::OnTabletModeAvailabiltyUpdated(this);
  }
}
