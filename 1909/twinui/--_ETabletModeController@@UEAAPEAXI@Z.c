/*
 * XREFs of ??_ETabletModeController@@UEAAPEAXI@Z @ 0x1803F79EC
 * Callers:
 *     ??_ETabletModeController@@WCI@EAAPEAXI@Z @ 0x1800DC0C0 (--_ETabletModeController@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModeController@@UEAA@XZ @ 0x1803F7510 (--1TabletModeController@@UEAA@XZ.c)
 */

TabletModeController *__fastcall TabletModeController::`vector deleting destructor'(
        TabletModeController *this,
        char a2)
{
  TabletModeController::~TabletModeController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
