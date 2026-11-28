/*
 * XREFs of ??_ECAudioFlyoutController@@EEAAPEAXI@Z @ 0x1803F66BC
 * Callers:
 *     ??_ECAudioFlyoutController@@GBI@EAAPEAXI@Z @ 0x1800D8170 (--_ECAudioFlyoutController@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAudioFlyoutController@@EEAA@XZ @ 0x1803F63E8 (--1CAudioFlyoutController@@EEAA@XZ.c)
 */

CAudioFlyoutController *__fastcall CAudioFlyoutController::`vector deleting destructor'(
        CAudioFlyoutController *this,
        char a2)
{
  CAudioFlyoutController::~CAudioFlyoutController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
