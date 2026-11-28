/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_fc714849e24fb4720baaa20b6c3426cf___ @ 0x180306D28
 * Callers:
 *     ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x180307D10 (-v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_fc714849e24fb4720baaa20b6c3426cf___(
        Windows::Internal::TaskApartment lambda,
        OOBEExperienceManager::_RegisterHotkeys::__l7::<lambda_fc714849e24fb4720baaa20b6c3426cf> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  OOBEExperienceManager::_RegisterHotkeys::__l7::<lambda_fc714849e24fb4720baaa20b6c3426cf> *v4; // rdi
  OOBEExperienceManager::_RegisterHotkeys::__l7::<lambda_fc714849e24fb4720baaa20b6c3426cf> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v4 = 0LL;
  v5 = (OOBEExperienceManager::_RegisterHotkeys::__l7::<lambda_fc714849e24fb4720baaa20b6c3426cf> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v4 = v5;
    v5[2].__this = apartment->__this;
    v5->__this = (OOBEExperienceManager *const)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fc714849e24fb4720baaa20b6c3426cf___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(OOBEExperienceManager::_RegisterHotkeys::__l7::<lambda_fc714849e24fb4720baaa20b6c3426cf> *))&v4->__this->gap8)(v4);
  return v7;
}
