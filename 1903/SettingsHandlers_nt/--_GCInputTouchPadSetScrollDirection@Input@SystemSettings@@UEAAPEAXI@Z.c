/*
 * XREFs of ??_GCInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180190110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ @ 0x18018FACC (--1CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadSetScrollDirection *__fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetScrollDirection::~CInputTouchPadSetScrollDirection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
