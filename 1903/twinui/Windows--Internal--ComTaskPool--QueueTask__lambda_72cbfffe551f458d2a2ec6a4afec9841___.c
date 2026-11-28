/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x1802BE15C
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x18006F514 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CLayoutManager::_UpdateWorkArea::__l34::<lambda_72cbfffe551f458d2a2ec6a4afec9841> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  CLayoutManager::_UpdateWorkArea::__l34::<lambda_72cbfffe551f458d2a2ec6a4afec9841> *v7; // rdi
  CLayoutManager::_UpdateWorkArea::__l34::<lambda_72cbfffe551f458d2a2ec6a4afec9841> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (CLayoutManager::_UpdateWorkArea::__l34::<lambda_72cbfffe551f458d2a2ec6a4afec9841> *)v6;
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
    v8->spThis.ptr_ = (IInternalImmersiveLayout *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72cbfffe551f458d2a2ec6a4afec9841___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(CLayoutManager::_UpdateWorkArea::__l34::<lambda_72cbfffe551f458d2a2ec6a4afec9841> *))v7->spThis.ptr_[2].__vftable)(v7);
  return v9;
}
