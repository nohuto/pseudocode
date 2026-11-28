/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___ @ 0x180409860
 * Callers:
 *     ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x18040A380 (-OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804039D8 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___ @ 0x18040963C (Windows--Internal--ComTaskPool--QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___.c)
 *     _lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator() @ 0x180409C78 (_lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___(
        CPrivacyUIController *fn,
        const CPrivacyUIController::OnLockScreenAppRunning::__l2::<lambda_19fd8bb47ba0b1d2d77b59749feb3ff4> *a2)
{
  unsigned int v4; // esi
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int dwCameraEventsCallingContext; // r8d
  CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater::__l7::<lambda_75cf3dd910d9f4eee93613acd4d2a0ea> options; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  lock.sync_ = (_RTL_SRWLOCK *)((unsigned __int64)&fn->_srwAppsCameraActivityLock & -(__int64)(TryAcquireSRWLockExclusive(&fn->_srwAppsCameraActivityLock.SRWLock_) != 0));
  if ( lock.sync_ )
  {
    lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator()(a2);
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
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___(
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
