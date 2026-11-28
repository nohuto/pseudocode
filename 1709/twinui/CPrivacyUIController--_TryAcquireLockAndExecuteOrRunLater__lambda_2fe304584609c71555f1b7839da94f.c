/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_2fe304584609c71555f1b7839da94f63___ @ 0x180468F54
 * Callers:
 *     ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x180469970 (-OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da2767d12b2ce56476e8651cd6e929e0___ @ 0x180468D60 (Windows--Internal--ComTaskPool--QueueTask__lambda_da2767d12b2ce56476e8651cd6e929e0___.c)
 *     _lambda_2fe304584609c71555f1b7839da94f63_::operator() @ 0x180469308 (_lambda_2fe304584609c71555f1b7839da94f63_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_2fe304584609c71555f1b7839da94f63___(
        CPrivacyUIController *fn,
        const CPrivacyUIController::OnLockScreenAppRunning::__l2::<lambda_2fe304584609c71555f1b7839da94f63> *a2)
{
  unsigned int v4; // esi
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  unsigned int dwCameraEventsCallingContext; // r8d
  CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater::__l7::<lambda_da2767d12b2ce56476e8651cd6e929e0> options; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  lock.sync_ = (_RTL_SRWLOCK *)((unsigned __int64)&fn->_srwAppsCameraActivityLock & -(__int64)(TryAcquireSRWLockExclusive(&fn->_srwAppsCameraActivityLock.SRWLock_) != 0));
  if ( lock.sync_ )
  {
    lambda_2fe304584609c71555f1b7839da94f63_::operator()(a2);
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
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_da2767d12b2ce56476e8651cd6e929e0___(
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
