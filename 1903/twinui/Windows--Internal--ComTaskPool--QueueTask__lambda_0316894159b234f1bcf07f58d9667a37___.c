/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_0316894159b234f1bcf07f58d9667a37___ @ 0x1803F2110
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x18000C980 (-OnIdleStateChanged@TabletModeController@@UEAAJH@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0316894159b234f1bcf07f58d9667a37_____lambda_0316894159b234f1bcf07f58d9667a37___ @ 0x1803F1F68 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0316894159b23.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_0316894159b234f1bcf07f58d9667a37___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0316894159b234f1bcf07f58d9667a37> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0316894159b234f1bcf07f58d9667a37> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0316894159b234f1bcf07f58d9667a37> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_0316894159b234f1bcf07f58d9667a37> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0316894159b234f1bcf07f58d9667a37_____lambda_0316894159b234f1bcf07f58d9667a37___(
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
  v8 = SHTaskPoolQueueTask(3LL, 256LL, apartment);
  if ( ptr )
    ptr->Release(ptr);
  return v8;
}
