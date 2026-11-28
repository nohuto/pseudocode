/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180121648
 * Callers:
 *     _CFileUpdateResult::CFileUpdateResult_::_1_::dtor$0 @ 0x18031FC50 (_CFileUpdateResult--CFileUpdateResult_--_1_--dtor$0.c)
 *     _CSplashScreenEvents::CSplashScreenEvents_::_1_::dtor$1 @ 0x1803E6605 (_CSplashScreenEvents--CSplashScreenEvents_--_1_--dtor$1.c)
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1 @ 0x1803E7985 (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  CThreadRefTaker::~CThreadRefTaker(this);
}
