/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___ @ 0x1801A6F14
 * Callers:
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ @ 0x1801B1AC0 (-RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::RequestUpdateGeoLocation::__l8::<lambda_ee2cfad29c66238ec258742ccfc1eb30> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  CConnectedSearchShellService::RequestUpdateGeoLocation::__l8::<lambda_ee2cfad29c66238ec258742ccfc1eb30> *v7; // rdi
  CConnectedSearchShellService::RequestUpdateGeoLocation::__l8::<lambda_ee2cfad29c66238ec258742ccfc1eb30> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (CConnectedSearchShellService::RequestUpdateGeoLocation::__l8::<lambda_ee2cfad29c66238ec258742ccfc1eb30> *)v6;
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
    v8->spThis.ptr_ = (CConnectedSearchShellService *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee2cfad29c66238ec258742ccfc1eb30___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(CConnectedSearchShellService::RequestUpdateGeoLocation::__l8::<lambda_ee2cfad29c66238ec258742ccfc1eb30> *))v7->spThis.ptr_->_lock.Ptr)(v7);
  return v9;
}
