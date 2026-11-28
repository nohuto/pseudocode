/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x18021FC90
 * Callers:
 *     _AppCrashUI::ConfigureCrashText_::_1_::dtor$0 @ 0x1802ABDBC (_AppCrashUI--ConfigureCrashText_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$0 @ 0x18035E2F6 (_CSplashScreenUIController--_UpdateImage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    DirectUI::Element::EndDefer(*(DirectUI::Element **)this, v1);
    *((_DWORD *)this + 2) = 0;
  }
}
