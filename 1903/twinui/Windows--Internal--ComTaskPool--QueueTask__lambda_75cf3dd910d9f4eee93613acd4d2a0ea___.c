/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___ @ 0x18040963C
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___ @ 0x180409860 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3f.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea_____lambda_75cf3dd910d9f4eee93613acd4d2a0ea___ @ 0x180409408 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_75cf3dd910d9f.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater::__l7::<lambda_75cf3dd910d9f4eee93613acd4d2a0ea> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_75cf3dd910d9f4eee93613acd4d2a0ea> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_75cf3dd910d9f4eee93613acd4d2a0ea> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_75cf3dd910d9f4eee93613acd4d2a0ea> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_75cf3dd910d9f4eee93613acd4d2a0ea> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea_____lambda_75cf3dd910d9f4eee93613acd4d2a0ea___(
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
