/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6190242925cc36cbd4edeb2e0db66d20___ @ 0x1802DC40C
 * Callers:
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x180302D64 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6190242925cc36cbd4edeb2e0db66d20___(
        Windows::Internal::TaskApartment lambda,
        Windows::Internal::TaskOptions apartment,
        unsigned int options,
        NotesManager::_StartCloseApplication::__l2::<lambda_6190242925cc36cbd4edeb2e0db66d20> *dwCallingContext)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  NotesManager::_StartCloseApplication::__l2::<lambda_6190242925cc36cbd4edeb2e0db66d20> *v6; // rdi
  NotesManager::_StartCloseApplication::__l2::<lambda_6190242925cc36cbd4edeb2e0db66d20> *v7; // rbx
  unsigned int v8; // ebx

  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v6 = 0LL;
  v7 = (NotesManager::_StartCloseApplication::__l2::<lambda_6190242925cc36cbd4edeb2e0db66d20> *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    v7[2].spThis.ptr_ = 0LL;
    if ( &v7[2] != dwCallingContext )
    {
      v7[2].spThis.ptr_ = dwCallingContext->spThis.ptr_;
      dwCallingContext->spThis.ptr_ = 0LL;
    }
    v6 = v7;
    v7->spThis.ptr_ = (NotesManager *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6190242925cc36cbd4edeb2e0db66d20___::_vftable_;
  }
  v8 = SHTaskPoolQueueTask(2LL, 2LL, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(NotesManager::_StartCloseApplication::__l2::<lambda_6190242925cc36cbd4edeb2e0db66d20> *))&v6->spThis.ptr_->gap10)(v6);
  return v8;
}
