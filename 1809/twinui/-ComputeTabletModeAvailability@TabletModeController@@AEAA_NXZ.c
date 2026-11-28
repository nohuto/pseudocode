/*
 * XREFs of ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x180028FB0
 * Callers:
 *     ??0TabletModeController@@QEAA@XZ @ 0x18002B2D0 (--0TabletModeController@@QEAA@XZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803D35F0 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x180028FE0 (-GetConnectedMonitorCount@TabletModeController@@AEAAIXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180049094 (-IsPPIEdition@@YA_NXZ.c)
 */

bool __fastcall TabletModeController::ComputeTabletModeAvailability(TabletModeController *this)
{
  return IsPPIEdition() || TabletModeController::GetConnectedMonitorCount(this) == 1;
}
