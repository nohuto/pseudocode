/*
 * XREFs of ??_ECActivationErrorPopupHost@@UEAAPEAXI@Z @ 0x1801231B0
 * Callers:
 *     ??_ECActivationErrorPopupHost@@WBA@EAAPEAXI@Z @ 0x1800CCCD0 (--_ECActivationErrorPopupHost@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x18005B3C8 (--1CThreadRefTaker@@UEAA@XZ.c)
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
