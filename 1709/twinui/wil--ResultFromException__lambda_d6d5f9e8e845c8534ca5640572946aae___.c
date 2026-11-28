/*
 * XREFs of wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___ @ 0x180355228
 * Callers:
 *     ?ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z @ 0x1803581A0 (-ResizeSplashScreen@ComponentUIHostedActivationManager@@AEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x18049B328 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___(
        ComponentUIHostedActivationManager::ResizeSplashScreen::__l4::<lambda_d6d5f9e8e845c8534ca5640572946aae> *functor)
{
  SplashScreen::CSplashScreenDCompVisual *Myptr; // rbx
  const Windows::Foundation::Size *splashScreenSize; // rdi
  __int64 result; // rax
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> v4; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    Myptr = functor->__this->m_splashScreenVisualHelper._Myptr;
    splashScreenSize = functor->splashScreenSize;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v4,
      &Myptr->_lock.SRWLock_);
    Myptr->_totalSize = *splashScreenSize;
    Myptr->_layout._Ptr->SetSize(Myptr->_layout._Ptr, splashScreenSize);
    SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(Myptr);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
