/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_36f90b150dc01683a198557705191dd2___ @ 0x180308EF4
 * Callers:
 *     ?ShowContextMenu@AccessibleElementBase@@UEAAJXZ @ 0x180309890 (-ShowContextMenu@AccessibleElementBase@@UEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36f90b150dc01683a198557705191dd2_____lambda_36f90b150dc01683a198557705191dd2___ @ 0x180308E6C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_36f90b150dc01.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_36f90b150dc01683a198557705191dd2___(
        Windows::Internal::TaskApartment lambda,
        AccessibleElementBase::ShowContextMenu::__l19::<lambda_36f90b150dc01683a198557705191dd2> *apartment)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36f90b150dc01683a198557705191dd2> > > *v2; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36f90b150dc01683a198557705191dd2> > *ptr; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_36f90b150dc01683a198557705191dd2> > > result; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36f90b150dc01683a198557705191dd2_____lambda_36f90b150dc01683a198557705191dd2___(
         &result,
         apartment);
  pTask = v2->ptr_;
  v2->ptr_ = 0LL;
  ptr = result.ptr_;
  v9.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(
         Calling,
         None,
         CurrentThreadId,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v6;
}
