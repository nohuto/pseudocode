/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2_____lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x1803F1FF4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___ @ 0x1803F2228 (Windows--Internal--ComTaskPool--QueueTask__lambda_8ad3f418415a7c27417d9d19a8e692f2___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ad3f418415a7c27417d9d19a8e692f2> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2_____lambda_8ad3f418415a7c27417d9d19a8e692f2___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ad3f418415a7c27417d9d19a8e692f2> > > *result,
        TabletModeController::NotifyTabletModeAvailabilityChangeListeners::__l2::<lambda_8ad3f418415a7c27417d9d19a8e692f2> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> *p_listeners; // rcx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    LOBYTE(v5[1].__vftable) = <args_0>->availability;
    p_listeners = &<args_0>->listeners;
    *(_QWORD *)&v5[1].gap8 = 0LL;
    if ( &v5[1].gap8 != (_BYTE *)&<args_0>->listeners )
    {
      *(Microsoft::WRL::ComPtr<IObjectArray> *)&v5[1].gap8 = (Microsoft::WRL::ComPtr<IObjectArray>)p_listeners->ptr_;
      p_listeners->ptr_ = 0LL;
    }
    v5->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2___::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_8ad3f418415a7c27417d9d19a8e692f2> > *)v5;
  }
  return result;
}
