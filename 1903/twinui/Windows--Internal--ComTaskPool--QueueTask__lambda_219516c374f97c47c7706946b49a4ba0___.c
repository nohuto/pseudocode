/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_219516c374f97c47c7706946b49a4ba0___ @ 0x1802DC2BC
 * Callers:
 *     ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x1802FFE54 (-_ProvideLegacyResources@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_219516c374f97c47c7706946b49a4ba0___(
        Windows::Internal::TaskApartment lambda,
        NotesManager::_ProvideLegacyResources::__l8::<lambda_219516c374f97c47c7706946b49a4ba0> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  NotesManager::_ProvideLegacyResources::__l8::<lambda_219516c374f97c47c7706946b49a4ba0> *v4; // rdi
  NotesManager::_ProvideLegacyResources::__l8::<lambda_219516c374f97c47c7706946b49a4ba0> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v4 = 0LL;
  v5 = (NotesManager::_ProvideLegacyResources::__l8::<lambda_219516c374f97c47c7706946b49a4ba0> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v4 = v5;
    v5[2].__this = apartment->__this;
    v5->__this = (NotesManager *const)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_219516c374f97c47c7706946b49a4ba0___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(NotesManager::_ProvideLegacyResources::__l8::<lambda_219516c374f97c47c7706946b49a4ba0> *))&v4->__this->gap10)(v4);
  return v7;
}
