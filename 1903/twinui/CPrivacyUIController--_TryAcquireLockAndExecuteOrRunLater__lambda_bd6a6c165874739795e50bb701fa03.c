/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa0314___ @ 0x180409914
 * Callers:
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18040A2E0 (-OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804039D8 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_27e362efdbe2f629d26227ade93d2895___ @ 0x1804095B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_27e362efdbe2f629d26227ade93d2895___.c)
 *     _lambda_bd6a6c165874739795e50bb701fa0314_::operator() @ 0x180409CA4 (_lambda_bd6a6c165874739795e50bb701fa0314_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa0314___(
        CPrivacyUIController *fn,
        const CPrivacyUIController::OnDesktopVisibilityChanged::__l5::<lambda_bd6a6c165874739795e50bb701fa0314> *a2)
{
  unsigned int v4; // esi
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int dwCameraEventsCallingContext; // r8d
  CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater::__l7::<lambda_27e362efdbe2f629d26227ade93d2895> options; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  lock.sync_ = (_RTL_SRWLOCK *)((unsigned __int64)&fn->_srwAppsCameraActivityLock & -(__int64)(TryAcquireSRWLockExclusive(&fn->_srwAppsCameraActivityLock.SRWLock_) != 0));
  if ( lock.sync_ )
  {
    lambda_bd6a6c165874739795e50bb701fa0314_::operator()(a2);
  }
  else
  {
    spThis.ptr_ = fn;
    if ( fn )
      _InterlockedIncrement(&fn->refcount_);
    options.spThis.ptr_ = fn;
    if ( fn )
      _InterlockedIncrement(&fn->refcount_);
    dwCameraEventsCallingContext = fn->_dwCameraEventsCallingContext;
    options.fn = *a2;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_27e362efdbe2f629d26227ade93d2895___(
           v6,
           v5,
           dwCameraEventsCallingContext,
           &options);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&options.spThis);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&spThis);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v4;
}
