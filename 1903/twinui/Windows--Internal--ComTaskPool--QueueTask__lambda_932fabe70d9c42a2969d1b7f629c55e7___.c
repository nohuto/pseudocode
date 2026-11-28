/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___ @ 0x180370280
 * Callers:
 *     ?ProcessEntepriseIdChanged@EDPNotificationHost@@UEAAJK@Z @ 0x180370AC0 (-ProcessEntepriseIdChanged@EDPNotificationHost@@UEAAJK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7_____lambda_932fabe70d9c42a2969d1b7f629c55e7___ @ 0x18037006C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_932fabe70d9c4.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_932fabe70d9c42a2969d1b7f629c55e7___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        EDPNotificationHost::ProcessEntepriseIdChanged::__l5::<lambda_932fabe70d9c42a2969d1b7f629c55e7> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_932fabe70d9c42a2969d1b7f629c55e7> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_932fabe70d9c42a2969d1b7f629c55e7> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_932fabe70d9c42a2969d1b7f629c55e7> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_932fabe70d9c42a2969d1b7f629c55e7> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932fabe70d9c42a2969d1b7f629c55e7_____lambda_932fabe70d9c42a2969d1b7f629c55e7___(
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
