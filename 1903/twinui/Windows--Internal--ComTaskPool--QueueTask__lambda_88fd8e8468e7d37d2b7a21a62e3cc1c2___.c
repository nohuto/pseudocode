/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___ @ 0x1801C7D8C
 * Callers:
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801C8AC4 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CUploadQueueManager::SetBatchingMode::__l6::<lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  CUploadQueueManager::SetBatchingMode::__l6::<lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2> *v7; // rdi
  CUploadQueueManager::SetBatchingMode::__l6::<lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (CUploadQueueManager::SetBatchingMode::__l6::<lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2> *)v6;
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
    v8->spThis.ptr_ = (CUploadQueueManager *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(CUploadQueueManager::SetBatchingMode::__l6::<lambda_88fd8e8468e7d37d2b7a21a62e3cc1c2> *))&v7->spThis.ptr_->gap10)(v7);
  return v9;
}
