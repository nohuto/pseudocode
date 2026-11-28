/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_dfd836ec78b80cd4ee71c155120c5053___ @ 0x1803F22AC
 * Callers:
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x1803F2E80 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dfd836ec78b80cd4ee71c155120c5053_____lambda_dfd836ec78b80cd4ee71c155120c5053___ @ 0x1803F2084 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dfd836ec78b80.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_dfd836ec78b80cd4ee71c155120c5053___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_dfd836ec78b80cd4ee71c155120c5053> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_dfd836ec78b80cd4ee71c155120c5053> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_dfd836ec78b80cd4ee71c155120c5053> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_dfd836ec78b80cd4ee71c155120c5053> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dfd836ec78b80cd4ee71c155120c5053_____lambda_dfd836ec78b80cd4ee71c155120c5053___(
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
