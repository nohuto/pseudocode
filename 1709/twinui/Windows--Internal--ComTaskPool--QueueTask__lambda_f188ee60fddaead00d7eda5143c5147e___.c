/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_f188ee60fddaead00d7eda5143c5147e___ @ 0x1802EAC24
 * Callers:
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x1802EA60C (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f188ee60fddaead00d7eda5143c5147e_____lambda_f188ee60fddaead00d7eda5143c5147e___ @ 0x1802EA7E0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f188ee60fddae.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_f188ee60fddaead00d7eda5143c5147e___(
        Windows::Internal::TaskApartment apartment,
        AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_f188ee60fddaead00d7eda5143c5147e> *lambda)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f188ee60fddaead00d7eda5143c5147e> > > *v3; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f188ee60fddaead00d7eda5143c5147e> > *ptr; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_f188ee60fddaead00d7eda5143c5147e> > > result; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f188ee60fddaead00d7eda5143c5147e_____lambda_f188ee60fddaead00d7eda5143c5147e___(
         &result,
         lambda);
  pTask = v3->ptr_;
  v3->ptr_ = 0LL;
  ptr = result.ptr_;
  v10.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(
         apartment,
         None,
         CurrentThreadId,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v7;
}
