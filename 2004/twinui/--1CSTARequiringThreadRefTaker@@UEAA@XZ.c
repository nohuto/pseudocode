/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x18012062C
 * Callers:
 *     _CFileUpdateResult::CFileUpdateResult_::_1_::dtor$0 @ 0x1802EEE2D (_CFileUpdateResult--CFileUpdateResult_--_1_--dtor$0.c)
 *     _CSplashScreenEvents::CSplashScreenEvents_::_1_::dtor$1 @ 0x1803ACD9E (_CSplashScreenEvents--CSplashScreenEvents_--_1_--dtor$1.c)
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1 @ 0x1803AE13E (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  CThreadRefTaker::~CThreadRefTaker(this);
}
