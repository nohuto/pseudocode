/*
 * XREFs of ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x18008AB0C
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x18008AA10 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803F8274 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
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
