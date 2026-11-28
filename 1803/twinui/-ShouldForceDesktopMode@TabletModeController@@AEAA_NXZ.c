/*
 * XREFs of ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x180371028
 * Callers:
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x180370620 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1803706F0 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall TabletModeController::ShouldForceDesktopMode(TabletModeController *this)
{
  bool result; // al

  if ( *((_BYTE *)this + 664) )
    return 0;
  result = 1;
  if ( *((_DWORD *)this + 46) != 1 )
    return 0;
  return result;
}
