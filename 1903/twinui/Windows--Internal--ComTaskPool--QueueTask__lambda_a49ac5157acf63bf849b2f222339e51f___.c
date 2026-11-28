/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x18003D034
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18006F514 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f_____lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x18003D0B4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a49ac5157acf6.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CLayoutManager::_UpdateWorkArea::__l31::<lambda_a49ac5157acf63bf849b2f222339e51f> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a49ac5157acf63bf849b2f222339e51f> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a49ac5157acf63bf849b2f222339e51f> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a49ac5157acf63bf849b2f222339e51f> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a49ac5157acf63bf849b2f222339e51f> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f_____lambda_a49ac5157acf63bf849b2f222339e51f___(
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
