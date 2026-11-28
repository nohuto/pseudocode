/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___ @ 0x1803A0BE0
 * Callers:
 *     ?ProcessEntepriseIdChanged@EDPNotificationHost@@UEAAJK@Z @ 0x1803A1140 (-ProcessEntepriseIdChanged@EDPNotificationHost@@UEAAJK@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7_____lambda_932fabe70d9c42a2969d1b7f629c55e7___ @ 0x1803A09F0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_932fabe70d9c4.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        EDPNotificationHost::ProcessEntepriseIdChanged::__l5::<lambda_932fabe70d9c42a2969d1b7f629c55e7> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_932fabe70d9c42a2969d1b7f629c55e7> > > *v5; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_932fabe70d9c42a2969d1b7f629c55e7> > *ptr; // rcx
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_932fabe70d9c42a2969d1b7f629c55e7> > > result; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7_____lambda_932fabe70d9c42a2969d1b7f629c55e7___(
         &result,
         options);
  pTask = v5->ptr_;
  v5->ptr_ = 0LL;
  ptr = result.ptr_;
  v11.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         TraceLogging,
         apartment,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v8;
}
