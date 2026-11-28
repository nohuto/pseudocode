/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_4b40e11e523127b04fe0b4acce958fae___ @ 0x18044B248
 * Callers:
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18044B944 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_4b40e11e523127b04fe0b4acce958fae___(
        Windows::Internal::TaskApartment lambda,
        HostAppEnvironment::Setup::__l13::<lambda_4b40e11e523127b04fe0b4acce958fae> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  HostAppEnvironment::Setup::__l13::<lambda_4b40e11e523127b04fe0b4acce958fae> *v4; // rdi
  HostAppEnvironment::Setup::__l13::<lambda_4b40e11e523127b04fe0b4acce958fae> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v4 = 0LL;
  v5 = (HostAppEnvironment::Setup::__l13::<lambda_4b40e11e523127b04fe0b4acce958fae> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v4 = v5;
    v5[2].__this = apartment->__this;
    v5->__this = (HostAppEnvironment *const)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b40e11e523127b04fe0b4acce958fae___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    ((void (__fastcall *)(HostAppEnvironment::Setup::__l13::<lambda_4b40e11e523127b04fe0b4acce958fae> *))v4->__this->m_quitEvent.__vftable)(v4);
  return v7;
}
