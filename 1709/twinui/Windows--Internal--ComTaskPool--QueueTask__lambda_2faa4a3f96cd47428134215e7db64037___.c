/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2faa4a3f96cd47428134215e7db64037___ @ 0x180439EE0
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000A250 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2faa4a3f96cd47428134215e7db64037_____lambda_2faa4a3f96cd47428134215e7db64037___ @ 0x180439CBC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2faa4a3f96cd4.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_2faa4a3f96cd47428134215e7db64037___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2faa4a3f96cd47428134215e7db64037> > > *v5; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2faa4a3f96cd47428134215e7db64037> > *ptr; // rcx
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2faa4a3f96cd47428134215e7db64037> > > result; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2faa4a3f96cd47428134215e7db64037_____lambda_2faa4a3f96cd47428134215e7db64037___(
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
         (Windows::Internal::TaskOptions)256,
         apartment,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v8;
}
