/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_73ef71535b890153fa9387f7d486ec46___ @ 0x1802A952C
 * Callers:
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1802A9D00 (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_73ef71535b890153fa9387f7d486ec46_____lambda_73ef71535b890153fa9387f7d486ec46___ @ 0x1802A94A4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_73ef71535b890.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_73ef71535b890153fa9387f7d486ec46___(
        Windows::Internal::TaskApartment ppDelayedTask,
        unsigned int lambda,
        IUnknown **apartment,
        JointResize::HideDropFeedback::__l12::<lambda_73ef71535b890153fa9387f7d486ec46> *dwMillisecondsFromNow)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_73ef71535b890153fa9387f7d486ec46> > > *v5; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_73ef71535b890153fa9387f7d486ec46> > *ptr; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_73ef71535b890153fa9387f7d486ec46> > > result; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v12; // [rsp+38h] [rbp-10h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_73ef71535b890153fa9387f7d486ec46_____lambda_73ef71535b890153fa9387f7d486ec46___(
         &result,
         dwMillisecondsFromNow);
  pTask = v5->ptr_;
  v5->ptr_ = 0LL;
  ptr = result.ptr_;
  v12.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = Windows::Internal::ComTaskPool::RunTask(
         Calling,
         None,
         CurrentThreadId,
         0xA6u,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         apartment);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  return v9;
}
