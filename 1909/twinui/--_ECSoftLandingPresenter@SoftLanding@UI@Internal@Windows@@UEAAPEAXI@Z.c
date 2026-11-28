/*
 * XREFs of ??_ECSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x1803DE2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ @ 0x1803DDCC4 (--1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *__fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::`vector deleting destructor'(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        char a2)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::~CSoftLandingPresenter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
