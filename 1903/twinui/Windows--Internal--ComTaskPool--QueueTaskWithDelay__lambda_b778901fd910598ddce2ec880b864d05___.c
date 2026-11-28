/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___ @ 0x180045870
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ @ 0x1800896F8 (-_OnShellRunning@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_b778901fd910598ddce2ec880b864d05___(
        Windows::Internal::TaskApartment lambda,
        unsigned int apartment,
        IUnknown **dwMillisecondsFromNow,
        CPlayToReceiverManager::_OnShellRunning::__l5::<lambda_b778901fd910598ddce2ec880b864d05> *ppDelayedTask)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  CPlayToReceiverManager::_OnShellRunning::__l5::<lambda_b778901fd910598ddce2ec880b864d05> *v6; // rdi
  CPlayToReceiverManager::_OnShellRunning::__l5::<lambda_b778901fd910598ddce2ec880b864d05> *v7; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v9; // ebx

  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v6 = 0LL;
  v7 = (CPlayToReceiverManager::_OnShellRunning::__l5::<lambda_b778901fd910598ddce2ec880b864d05> *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    v7[2].spThis.ptr_ = 0LL;
    if ( &v7[2] != ppDelayedTask )
    {
      v7[2].spThis.ptr_ = ppDelayedTask->spThis.ptr_;
      ppDelayedTask->spThis.ptr_ = 0LL;
    }
    v6 = v7;
    v7->spThis.ptr_ = (CPlayToReceiverManager *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b778901fd910598ddce2ec880b864d05___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v9 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v6 )
    (*(void (__fastcall **)(CPlayToReceiverManager::_OnShellRunning::__l5::<lambda_b778901fd910598ddce2ec880b864d05> *))&v6->spThis.ptr_->gap10)(v6);
  return v9;
}
