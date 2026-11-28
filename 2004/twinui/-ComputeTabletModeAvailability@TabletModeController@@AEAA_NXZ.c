/*
 * XREFs of ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x18005702C
 * Callers:
 *     ??0TabletModeController@@QEAA@XZ @ 0x180027C24 (--0TabletModeController@@QEAA@XZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1803C0410 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180056B90 (-IsPPIEdition@@YA_NXZ.c)
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x180057060 (-GetConnectedMonitorCount@TabletModeController@@AEAAIXZ.c)
 */

bool __fastcall TabletModeController::ComputeTabletModeAvailability(TabletModeController *this)
{
  return IsPPIEdition() || TabletModeController::GetConnectedMonitorCount(this) == 1;
}
