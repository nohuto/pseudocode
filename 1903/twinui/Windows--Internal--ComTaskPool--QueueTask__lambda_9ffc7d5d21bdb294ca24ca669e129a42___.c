/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_9ffc7d5d21bdb294ca24ca669e129a42___ @ 0x1800A8A00
 * Callers:
 *     ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800A8930 (-UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_9ffc7d5d21bdb294ca24ca669e129a42___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared::__l21::<lambda_9ffc7d5d21bdb294ca24ca669e129a42> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared::__l21::<lambda_9ffc7d5d21bdb294ca24ca669e129a42> *v7; // rdi
  GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared::__l21::<lambda_9ffc7d5d21bdb294ca24ca669e129a42> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared::__l21::<lambda_9ffc7d5d21bdb294ca24ca669e129a42> *)v6;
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
    v8->spThis.ptr_ = (GamingOverlayExperienceManager *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9ffc7d5d21bdb294ca24ca669e129a42___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(GamingOverlayExperienceManager::UpdateOverlayDisplayModeShared::__l21::<lambda_9ffc7d5d21bdb294ca24ca669e129a42> *))&v7->spThis.ptr_->gap8)(v7);
  return v9;
}
