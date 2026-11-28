/*
 * XREFs of ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x1802785B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800355B4 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x18027EA44 (-UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  unsigned int *Myend; // rdi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x2C8u,
    "Close");
  if ( this->_sessionIdleDetectorCookie )
  {
    ((void (__fastcall *)(IImmersiveSessionIdleDetector *))this->_sessionIdleDetector.ptr_->Register)(this->_sessionIdleDetector.ptr_);
    this->_sessionIdleDetectorCookie = 0;
  }
  Myend = this->_windowMessageServiceCallbackCookies._Myend;
  if ( Myend )
  {
    if ( *((_QWORD *)Myend + 1) )
    {
      DevCloseObjectQuery();
      *((_QWORD *)Myend + 1) = 0LL;
    }
    InputDial::InputDialTraceProvider::Info(
      "internal\\shellcommondesktopbase\\inc\\inputdial\\inputdialcommon.h",
      "na",
      0x191u,
      "InputDialDeviceObserver::TearDown");
  }
  SmartCookie::Unregister((SmartCookie *)&this->_applicationControllerWindowToInputSinkMap);
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((Microsoft::WRL::ComPtr<CInputDialExperienceManager> *)&this->_lastKnowOnScreenRect);
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 16));
  BYTE2(this->_lastKnowOnScreenRect.right) = 0;
  return 0LL;
}
