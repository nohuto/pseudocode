/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x1802ABB14
 * Callers:
 *     _AppCrashUI::ConfigureCrashText_::_1_::dtor$0 @ 0x180334110 (_AppCrashUI--ConfigureCrashText_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$0 @ 0x1803E3AD6 (_CSplashScreenUIController--_UpdateImage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  unsigned int dwCookie; // edx

  dwCookie = this->_dwCookie;
  if ( dwCookie )
  {
    DirectUI::Element::EndDefer(this->_pElement, dwCookie);
    this->_dwCookie = 0;
  }
}
