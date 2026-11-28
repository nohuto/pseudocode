/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_27e362efdbe2f629d26227ade93d2895___ @ 0x1804095B8
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa0314___ @ 0x180409914 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa03.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_27e362efdbe2f629d26227ade93d2895_____lambda_27e362efdbe2f629d26227ade93d2895___ @ 0x180409378 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_27e362efdbe2f.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_27e362efdbe2f629d26227ade93d2895___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater::__l7::<lambda_27e362efdbe2f629d26227ade93d2895> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_27e362efdbe2f629d26227ade93d2895> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_27e362efdbe2f629d26227ade93d2895> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_27e362efdbe2f629d26227ade93d2895> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_27e362efdbe2f629d26227ade93d2895> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_27e362efdbe2f629d26227ade93d2895_____lambda_27e362efdbe2f629d26227ade93d2895___(
         &result,
         options);
  ptr = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( ptr )
    ptr->Release(ptr);
  return v8;
}
