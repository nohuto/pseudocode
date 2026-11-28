/*
 * XREFs of ??_ECInputTouchpadIllustration@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180159620
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x180159660 (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchpadIllustration *__fastcall SystemSettings::Input::CInputTouchpadIllustration::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        char a2)
{
  SystemSettings::Input::CInputTouchpadIllustration::~CInputTouchpadIllustration(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
