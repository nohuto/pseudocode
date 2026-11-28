/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___ @ 0x18009D2BC
 * Callers:
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x18009D1C0 (-RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1_____lambda_6c56532664adc161c6f3b171024301e1___ @ 0x18009D338 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c56532664adc.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CRudeWindowManager::RudeWindowStateChanged::__l8::<lambda_6c56532664adc161c6f3b171024301e1> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c56532664adc161c6f3b171024301e1> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c56532664adc161c6f3b171024301e1> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c56532664adc161c6f3b171024301e1> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_6c56532664adc161c6f3b171024301e1> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1_____lambda_6c56532664adc161c6f3b171024301e1___(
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
  v8 = SHTaskPoolQueueTask(2LL, 2LL, apartment);
  if ( ptr )
    ptr->Release(ptr);
  return v8;
}
