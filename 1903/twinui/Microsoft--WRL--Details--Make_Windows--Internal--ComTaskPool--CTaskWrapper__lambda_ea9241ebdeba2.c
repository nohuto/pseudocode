/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_____lambda_ea9241ebdeba2d86efd1d019ab7a7d43___ @ 0x18017D0E4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ea9241ebdeba2d86efd1d019ab7a7d43___ @ 0x18017D824 (Windows--Internal--ComTaskPool--QueueTask__lambda_ea9241ebdeba2d86efd1d019ab7a7d43___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ea9241ebdeba2d86efd1d019ab7a7d43> > > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ea9241ebdeba2d86efd1d019ab7a7d43_____lambda_ea9241ebdeba2d86efd1d019ab7a7d43___(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ea9241ebdeba2d86efd1d019ab7a7d43> > > *result,
        BroadcastDVRComponent::NotifyGameFocusChanged::__l5::<lambda_ea9241ebdeba2d86efd1d019ab7a7d43> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ea9241ebdeba2d86efd1d019ab7a7d43> > *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ea9241ebdeba2d86efd1d019ab7a7d43> > *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->eventListeners.ptr_ = 0LL;
    if ( &v5->BroadcastDVRComponent::NotifyGameFocusChanged::__l5::<lambda_ea9241ebdeba2d86efd1d019ab7a7d43> != <args_0> )
    {
      v5->eventListeners.ptr_ = <args_0>->eventListeners.ptr_;
      <args_0>->eventListeners.ptr_ = 0LL;
    }
    v5->fIsGameInFocus = <args_0>->fIsGameInFocus;
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ea9241ebdeba2d86efd1d019ab7a7d43> >_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ea9241ebdeba2d86efd1d019ab7a7d43___::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
