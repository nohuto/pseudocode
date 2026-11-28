/*
 * XREFs of wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___ @ 0x180321130
 * Callers:
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x180324284 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18043D2C4 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___(
        ComponentUIHostedActivationManager::ResizeSplashScreen::__l4::<lambda_d6d5f9e8e845c8534ca5640572946aae> *functor)
{
  SplashScreen::CSplashScreenDCompVisual *value; // rbx
  const Windows::Foundation::Size *splashScreenSize; // rdi
  __int64 result; // rax
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v4; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    value = functor->__this->m_splashScreenVisualHelper.__ptr_.__value_;
    splashScreenSize = functor->splashScreenSize;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v4,
      &value->_lock.SRWLock_);
    value->_totalSize = *splashScreenSize;
    value->_layout._Ptr->SetSize(value->_layout._Ptr, splashScreenSize);
    SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(value);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
