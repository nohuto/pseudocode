/*
 * XREFs of ??_ECInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18018D2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ @ 0x18018D1E4 (--1CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *__fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::~CInputTouchPadAdvancedGestureHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
