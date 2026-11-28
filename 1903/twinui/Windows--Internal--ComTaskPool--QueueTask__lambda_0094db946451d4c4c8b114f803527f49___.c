/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_0094db946451d4c4c8b114f803527f49___ @ 0x1802DC0B4
 * Callers:
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1802FF008 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_0094db946451d4c4c8b114f803527f49___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        NotesManager::_NotifyNotesAppClosing::__l23::<lambda_0094db946451d4c4c8b114f803527f49> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  NotesManager::_NotifyNotesAppClosing::__l23::<lambda_0094db946451d4c4c8b114f803527f49> *v7; // rdi
  NotesManager::_NotifyNotesAppClosing::__l23::<lambda_0094db946451d4c4c8b114f803527f49> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (NotesManager::_NotifyNotesAppClosing::__l23::<lambda_0094db946451d4c4c8b114f803527f49> *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    v8[2].callback.ptr_ = 0LL;
    if ( &v8[2] != options )
    {
      v8[2].callback.ptr_ = options->callback.ptr_;
      options->callback.ptr_ = 0LL;
    }
    v7 = v8;
    v8->callback.ptr_ = (INotesManagerCallback *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0094db946451d4c4c8b114f803527f49___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(0LL, 2LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(NotesManager::_NotifyNotesAppClosing::__l23::<lambda_0094db946451d4c4c8b114f803527f49> *))v7->callback.ptr_[2].__vftable)(v7);
  return v9;
}
