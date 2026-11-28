/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x1803F2228
 * Callers:
 *     ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x1803F2C08 (-NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2_____lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x1803F1FF4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ad3f418415a7.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        TabletModeController::NotifyTabletModeAvailabilityChangeListeners::__l2::<lambda_8ad3f418415a7c27417d9d19a8e692f2> *options)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ad3f418415a7c27417d9d19a8e692f2> > > *v5; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ad3f418415a7c27417d9d19a8e692f2> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ad3f418415a7c27417d9d19a8e692f2> > *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ad3f418415a7c27417d9d19a8e692f2> > > result; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2_____lambda_8ad3f418415a7c27417d9d19a8e692f2___(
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
