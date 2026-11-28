/*
 * XREFs of ?GetBackgroundColor@CSplashScreenConfiguration@SplashScreen@@UEAAKXZ @ 0x18043D990
 * Callers:
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1803E4BC0 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x18043E0B0 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 */

__int64 __fastcall SplashScreen::CSplashScreenConfiguration::GetBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->_backgroundColorLoaded )
    SplashScreen::CSplashScreenConfiguration::_LoadBackgroundColor(this);
  if ( !this->_backgroundColorSet )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x40u,
      "shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      -2147023728);
    __debugbreak();
  }
  return this->_backgroundColor;
}
