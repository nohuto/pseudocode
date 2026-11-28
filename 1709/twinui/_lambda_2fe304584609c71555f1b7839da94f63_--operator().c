/*
 * XREFs of _lambda_2fe304584609c71555f1b7839da94f63_::operator() @ 0x180469308
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_2fe304584609c71555f1b7839da94f63___ @ 0x180468F54 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_2fe304584609c71555f1b7839da94f.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2767d12b2ce56476e8651cd6e929e0___::Run @ 0x180469B80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da2767d12b2ce56476e8651cd6e929e0___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180463910 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___ @ 0x180468EDC (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18046A9E0 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

char __fastcall lambda_2fe304584609c71555f1b7839da94f63_::operator()(CPrivacyUIController **a1)
{
  CPrivacyUIController *ptr; // rax
  CPrivacyUIController *v3; // rcx
  unsigned int v4; // edx
  Windows::Internal::TaskApartment v5; // ecx
  IUnknown **v6; // r8
  CPrivacyUIController::OnLockScreenAppRunning::__l2::<lambda_2fe304584609c71555f1b7839da94f63>::()::__l8::<lambda_79fb00cddbaa325e54cac3266736dce2> ppDelayedTask; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CPrivacyUIController> spThis; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(ptr) = *((_BYTE *)a1 + 8);
  (*a1)->_fLockScreenAppRunning = (char)ptr;
  v3 = *a1;
  if ( v3->_fLockScreenAppRunning || v3->_fCurrentDisplayedCameraEventState )
  {
    CPrivacyUIController::_ShowCameraStateWithLock(v3);
    ptr = *a1;
    if ( !(*a1)->_fLockScreenAppRunning )
    {
      spThis.ptr_ = *a1;
      if ( ptr )
      {
        _InterlockedIncrement(&ptr->refcount_);
        ptr = spThis.ptr_;
      }
      ppDelayedTask.spThis.ptr_ = ptr;
      if ( ptr )
        _InterlockedIncrement(&ptr->refcount_);
      Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___(
        v5,
        v4,
        v6,
        &ppDelayedTask);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&ppDelayedTask.spThis);
      LOBYTE(ptr) = Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&spThis);
    }
  }
  return (char)ptr;
}
