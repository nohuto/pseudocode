/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___ @ 0x18017D938
 * Callers:
 *     ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x18009BDA0 (-OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e_____lambda_ecb0ba9e8048c46078273a529b2d0b3e___ @ 0x18017D170 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ecb0ba9e8048c.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ecb0ba9e8048c46078273a529b2d0b3e___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        BroadcastDVRComponent::OnMessage::__l24::<lambda_ecb0ba9e8048c46078273a529b2d0b3e> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ecb0ba9e8048c46078273a529b2d0b3e> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ecb0ba9e8048c46078273a529b2d0b3e> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ecb0ba9e8048c46078273a529b2d0b3e> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ecb0ba9e8048c46078273a529b2d0b3e> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e_____lambda_ecb0ba9e8048c46078273a529b2d0b3e___(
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
