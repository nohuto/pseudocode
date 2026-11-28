/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___ @ 0x180468EDC
 * Callers:
 *     _lambda_2fe304584609c71555f1b7839da94f63_::operator() @ 0x180469308 (_lambda_2fe304584609c71555f1b7839da94f63_--operator().c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79fb00cddbaa325e54cac3266736dce2_____lambda_79fb00cddbaa325e54cac3266736dce2___ @ 0x180468AC0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_79fb00cddbaa3.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_79fb00cddbaa325e54cac3266736dce2___(
        Windows::Internal::TaskApartment lambda,
        unsigned int apartment,
        IUnknown **dwMillisecondsFromNow,
        CPrivacyUIController::OnLockScreenAppRunning::__l2::<lambda_2fe304584609c71555f1b7839da94f63>::()::__l8::<lambda_79fb00cddbaa325e54cac3266736dce2> *ppDelayedTask)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79fb00cddbaa325e54cac3266736dce2> > > *v4; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79fb00cddbaa325e54cac3266736dce2> > *ptr; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79fb00cddbaa325e54cac3266736dce2> > > result; // [rsp+60h] [rbp+18h] BYREF

  result.ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_79fb00cddbaa325e54cac3266736dce2> > *)dwMillisecondsFromNow;
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79fb00cddbaa325e54cac3266736dce2_____lambda_79fb00cddbaa325e54cac3266736dce2___(
         &result,
         ppDelayedTask);
  pTask = v4->ptr_;
  v4->ptr_ = 0LL;
  ptr = result.ptr_;
  v10.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         None,
         CurrentThreadId,
         0x7D0u,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
