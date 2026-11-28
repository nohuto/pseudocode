/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___ @ 0x1803FF6C4
 * Callers:
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803FFC68 (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0041bc3e780b6c92c57b1f3d279c97f0_____lambda_0041bc3e780b6c92c57b1f3d279c97f0___ @ 0x1803FF634 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0041bc3e780b6.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_0041bc3e780b6c92c57b1f3d279c97f0___(
        Windows::Internal::TaskApartment lambda,
        Windows::Internal::TaskOptions apartment,
        unsigned int options,
        ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0> *dwCallingContext)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0041bc3e780b6c92c57b1f3d279c97f0> > > *v4; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0041bc3e780b6c92c57b1f3d279c97f0> > *ptr; // rcx
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0041bc3e780b6c92c57b1f3d279c97f0> > > result; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+38h] [rbp-10h] BYREF

  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0041bc3e780b6c92c57b1f3d279c97f0_____lambda_0041bc3e780b6c92c57b1f3d279c97f0___(
         &result,
         dwCallingContext);
  pTask = v4->ptr_;
  v4->ptr_ = 0LL;
  ptr = result.ptr_;
  v10.ptr_ = pTask;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v7 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         TraceLogging,
         0,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v7;
}
