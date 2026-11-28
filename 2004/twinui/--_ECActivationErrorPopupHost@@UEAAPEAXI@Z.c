/*
 * XREFs of ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x180120A10
 * Callers:
 *     ??_ECActivationErrorPopupHost@@WBA@EAAPEAXI@Z @ 0x1800C9830 (--_ECActivationErrorPopupHost@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180059618 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

CActivationErrorPopupHost *__fastcall CActivationErrorPopupHost::`vector deleting destructor'(
        CActivationErrorPopupHost *this,
        char a2)
{
  *((_DWORD *)this + 7) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
