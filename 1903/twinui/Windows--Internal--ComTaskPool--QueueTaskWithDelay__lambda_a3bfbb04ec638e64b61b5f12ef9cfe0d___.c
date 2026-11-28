/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___ @ 0x1803A1EE4
 * Callers:
 *     ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x1803A21E0 (-StartUninstall@DeviceUninstaller@@UEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d_____lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___ @ 0x1803A1D44 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a3bfbb04ec638.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___(
        Windows::Internal::TaskApartment ppDelayedTask,
        unsigned int lambda,
        IUnknown **apartment,
        DeviceUninstaller::StartUninstall::__l21::<lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d> *dwMillisecondsFromNow)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d> > > *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d> > *v6; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d> > > result; // [rsp+30h] [rbp-18h] BYREF

  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d_____lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___(
         &result,
         dwMillisecondsFromNow);
  ptr = v4->ptr_;
  v4->ptr_ = 0LL;
  v6 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( ptr )
    ptr->Release(ptr);
  return v8;
}
