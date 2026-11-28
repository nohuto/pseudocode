/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___ @ 0x1800DF1E0
 * Callers:
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x1800DE1E0 (-RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1_____lambda_6c56532664adc161c6f3b171024301e1___ @ 0x1800E0FBC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c56532664adc.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CRudeWindowManager::RudeWindowStateChanged::__l8::<lambda_6c56532664adc161c6f3b171024301e1> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c56532664adc161c6f3b171024301e1> > > *v5; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c56532664adc161c6f3b171024301e1> > *ptr; // rcx
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c56532664adc161c6f3b171024301e1> > > result; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v12 = -2LL;
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1_____lambda_6c56532664adc161c6f3b171024301e1___(
         &result,
         options);
  pTask = v5->ptr_;
  v11.ptr_ = v5->ptr_;
  v5->ptr_ = 0LL;
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v8 = Windows::Internal::ComTaskPool::RunTask(
         Calling,
         TraceLogging,
         apartment,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v8;
}
