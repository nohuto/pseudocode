/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_160fd7d97858b30c71c3282c2ec89c14___ @ 0x180009430
 * Callers:
 *     ?OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z @ 0x180009380 (-OnIdleStateChanged@BroadcastDVRComponent@@UEAAJH@Z.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_160fd7d97858b30c71c3282c2ec89c14_____lambda_160fd7d97858b30c71c3282c2ec89c14___ @ 0x1800094B0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_160fd7d97858b.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_160fd7d97858b30c71c3282c2ec89c14___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        BroadcastDVRComponent::OnIdleStateChanged::__l17::<lambda_160fd7d97858b30c71c3282c2ec89c14> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_160fd7d97858b30c71c3282c2ec89c14> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_160fd7d97858b30c71c3282c2ec89c14> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_160fd7d97858b30c71c3282c2ec89c14> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_160fd7d97858b30c71c3282c2ec89c14> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_160fd7d97858b30c71c3282c2ec89c14_____lambda_160fd7d97858b30c71c3282c2ec89c14___(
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
