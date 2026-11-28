/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___ @ 0x18044B2F0
 * Callers:
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18044B944 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___(
        Windows::Internal::TaskApartment lambda,
        HostAppEnvironment::Setup::__l5::<lambda_7b0b85b4ff8a2c75a053dae0df721d9e> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  HostAppEnvironment::Setup::__l5::<lambda_7b0b85b4ff8a2c75a053dae0df721d9e> *v4; // rdi
  HostAppEnvironment::Setup::__l5::<lambda_7b0b85b4ff8a2c75a053dae0df721d9e> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v4 = 0LL;
  v5 = (HostAppEnvironment::Setup::__l5::<lambda_7b0b85b4ff8a2c75a053dae0df721d9e> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v4 = v5;
    v5[2].__this = apartment->__this;
    v5->__this = (HostAppEnvironment *const)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7b0b85b4ff8a2c75a053dae0df721d9e___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v4 )
    ((void (__fastcall *)(HostAppEnvironment::Setup::__l5::<lambda_7b0b85b4ff8a2c75a053dae0df721d9e> *))v4->__this->m_quitEvent.__vftable)(v4);
  return v7;
}
