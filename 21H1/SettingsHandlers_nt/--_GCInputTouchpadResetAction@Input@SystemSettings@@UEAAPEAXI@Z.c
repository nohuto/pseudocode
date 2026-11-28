/*
 * XREFs of ??_GCInputTouchpadResetAction@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180155320
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ @ 0x180155360 (--1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchpadResetAction *__fastcall SystemSettings::Input::CInputTouchpadResetAction::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        char a2)
{
  SystemSettings::Input::CInputTouchpadResetAction::~CInputTouchpadResetAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
