/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_eaf5957f41e24c3ea6474ca01bac775d___ @ 0x1802DAA60
 * Callers:
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x1802DBB18 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_eaf5957f41e24c3ea6474ca01bac775d___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        MsaWindowManagerImpl::_NotifyAppClosingListeners::__l2::<lambda_eaf5957f41e24c3ea6474ca01bac775d> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  MsaWindowManagerImpl::_NotifyAppClosingListeners::__l2::<lambda_eaf5957f41e24c3ea6474ca01bac775d> *v7; // rdi
  MsaWindowManagerImpl::_NotifyAppClosingListeners::__l2::<lambda_eaf5957f41e24c3ea6474ca01bac775d> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (MsaWindowManagerImpl::_NotifyAppClosingListeners::__l2::<lambda_eaf5957f41e24c3ea6474ca01bac775d> *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    v8[2].strongThis.ptr_ = 0LL;
    if ( &v8[2] != options )
    {
      v8[2].strongThis.ptr_ = options->strongThis.ptr_;
      options->strongThis.ptr_ = 0LL;
    }
    v7 = v8;
    v8->strongThis.ptr_ = (MsaWindowManagerImpl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eaf5957f41e24c3ea6474ca01bac775d___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(MsaWindowManagerImpl::_NotifyAppClosingListeners::__l2::<lambda_eaf5957f41e24c3ea6474ca01bac775d> *))v7->strongThis.ptr_->_lock.Ptr)(v7);
  return v9;
}
