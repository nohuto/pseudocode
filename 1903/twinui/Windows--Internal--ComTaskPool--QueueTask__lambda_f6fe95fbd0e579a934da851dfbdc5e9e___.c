/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___ @ 0x180447AE8
 * Callers:
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x18044AEE0 (-v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        UserOobeHostAppManager::v_OnExperienceExit::__l19::<lambda_f6fe95fbd0e579a934da851dfbdc5e9e> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  UserOobeHostAppManager::v_OnExperienceExit::__l19::<lambda_f6fe95fbd0e579a934da851dfbdc5e9e> *v7; // rdi
  UserOobeHostAppManager::v_OnExperienceExit::__l19::<lambda_f6fe95fbd0e579a934da851dfbdc5e9e> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (UserOobeHostAppManager::v_OnExperienceExit::__l19::<lambda_f6fe95fbd0e579a934da851dfbdc5e9e> *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    v7 = v8;
    v8[2].__this = options->__this;
    v8->__this = (UserOobeHostAppManager *const)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(1LL, 0LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(UserOobeHostAppManager::v_OnExperienceExit::__l19::<lambda_f6fe95fbd0e579a934da851dfbdc5e9e> *))v7->__this->m_lock.m_lock.Ptr)(v7);
  return v9;
}
