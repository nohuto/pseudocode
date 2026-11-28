/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b0bba9217c60fc9f1eb04f96e77e4694___ @ 0x18017D498
 * Callers:
 *     ?KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z @ 0x1801828C0 (-KGLRefreshedCallback@BroadcastDVRComponent@@CAXPEAX@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b0bba9217c60fc9f1eb04f96e77e4694___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        BroadcastDVRComponent::KGLRefreshedCallback::__l2::<lambda_b0bba9217c60fc9f1eb04f96e77e4694> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  BroadcastDVRComponent::KGLRefreshedCallback::__l2::<lambda_b0bba9217c60fc9f1eb04f96e77e4694> *v7; // rdi
  BroadcastDVRComponent::KGLRefreshedCallback::__l2::<lambda_b0bba9217c60fc9f1eb04f96e77e4694> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (BroadcastDVRComponent::KGLRefreshedCallback::__l2::<lambda_b0bba9217c60fc9f1eb04f96e77e4694> *)v6;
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
    v8->spThis.ptr_ = (BroadcastDVRComponent *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(BroadcastDVRComponent::KGLRefreshedCallback::__l2::<lambda_b0bba9217c60fc9f1eb04f96e77e4694> *))v7->spThis.ptr_->__vftable)(v7);
  return v9;
}
