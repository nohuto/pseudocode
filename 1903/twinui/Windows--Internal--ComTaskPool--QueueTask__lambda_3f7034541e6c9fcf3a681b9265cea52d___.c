/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_3f7034541e6c9fcf3a681b9265cea52d___ @ 0x1801A63EC
 * Callers:
 *     ?_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ @ 0x1801B4408 (-_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_3f7034541e6c9fcf3a681b9265cea52d___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::_UpdateNetworkCostType::__l2::<lambda_3f7034541e6c9fcf3a681b9265cea52d> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  CConnectedSearchShellService::_UpdateNetworkCostType::__l2::<lambda_3f7034541e6c9fcf3a681b9265cea52d> *v7; // rdi
  CConnectedSearchShellService::_UpdateNetworkCostType::__l2::<lambda_3f7034541e6c9fcf3a681b9265cea52d> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (CConnectedSearchShellService::_UpdateNetworkCostType::__l2::<lambda_3f7034541e6c9fcf3a681b9265cea52d> *)v6;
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
    v8->spThis.ptr_ = (CConnectedSearchShellService *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(CConnectedSearchShellService::_UpdateNetworkCostType::__l2::<lambda_3f7034541e6c9fcf3a681b9265cea52d> *))v7->spThis.ptr_->_lock.Ptr)(v7);
  return v9;
}
