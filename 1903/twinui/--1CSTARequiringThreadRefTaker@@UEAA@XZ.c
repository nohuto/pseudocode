/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180120868
 * Callers:
 *     _CFileUpdateResult::CFileUpdateResult_::_1_::dtor$0 @ 0x180320B30 (_CFileUpdateResult--CFileUpdateResult_--_1_--dtor$0.c)
 *     _CSplashScreenEvents::CSplashScreenEvents_::_1_::dtor$1 @ 0x1803E1475 (_CSplashScreenEvents--CSplashScreenEvents_--_1_--dtor$1.c)
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1 @ 0x1803E27D5 (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  CThreadRefTaker::~CThreadRefTaker(this);
}
