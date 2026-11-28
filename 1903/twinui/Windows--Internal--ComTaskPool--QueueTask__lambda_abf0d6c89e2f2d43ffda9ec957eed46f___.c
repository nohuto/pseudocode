/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___ @ 0x18017D3E0
 * Callers:
 *     ?TriggerGameBarOnLastFocusedWindow@BroadcastDVRComponent@@UEAAJXZ @ 0x180185890 (-TriggerGameBarOnLastFocusedWindow@BroadcastDVRComponent@@UEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindow::__l4::<lambda_abf0d6c89e2f2d43ffda9ec957eed46f> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindow::__l4::<lambda_abf0d6c89e2f2d43ffda9ec957eed46f> *v7; // rdi
  BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindow::__l4::<lambda_abf0d6c89e2f2d43ffda9ec957eed46f> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindow::__l4::<lambda_abf0d6c89e2f2d43ffda9ec957eed46f> *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    v8[2].spThis.ptr_ = 0LL;
    if ( &v8[2] != options )
    {
      v8[2].spThis.ptr_ = options->spThis.ptr_;
      options->spThis.ptr_ = 0LL;
    }
    v7 = v8;
    v8->spThis.ptr_ = (BroadcastDVRComponent *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abf0d6c89e2f2d43ffda9ec957eed46f___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(BroadcastDVRComponent::TriggerGameBarOnLastFocusedWindow::__l4::<lambda_abf0d6c89e2f2d43ffda9ec957eed46f> *))v7->spThis.ptr_->__vftable)(v7);
  return v9;
}
