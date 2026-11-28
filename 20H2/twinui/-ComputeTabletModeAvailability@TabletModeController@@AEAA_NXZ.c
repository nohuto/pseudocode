/*
 * XREFs of ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x180058988
 * Callers:
 *     ??0TabletModeController@@QEAA@XZ @ 0x1800286B4 (--0TabletModeController@@QEAA@XZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803C0C80 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800582C0 (-IsPPIEdition@@YA_NXZ.c)
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x1800589BC (-GetConnectedMonitorCount@TabletModeController@@AEAAIXZ.c)
 */

bool __fastcall TabletModeController::ComputeTabletModeAvailability(TabletModeController *this)
{
  return IsPPIEdition() || TabletModeController::GetConnectedMonitorCount(this) == 1;
}
