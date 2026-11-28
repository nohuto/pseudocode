/*
 * XREFs of ??_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BC010
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ @ 0x1801BBA28 (--1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadSetActivationTimeout *__fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetActivationTimeout::~CInputTouchPadSetActivationTimeout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
