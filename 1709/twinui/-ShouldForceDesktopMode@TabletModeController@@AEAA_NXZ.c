/*
 * XREFs of ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x180073D84
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180073E90 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x18043AE0C (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall TabletModeController::ShouldForceDesktopMode(TabletModeController *this)
{
  bool result; // al

  if ( this->m_tabletModeAvailable )
    return 0;
  result = 1;
  if ( this->m_mode != TABLETMODESTATE_TABLETMODE )
    return 0;
  return result;
}
