/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_bcae32fd4bfc83140899648db399c640___ @ 0x1803F6334
 * Callers:
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1803F675C (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_bcae32fd4bfc83140899648db399c640___(
        Windows::Internal::TaskApartment lambda,
        InvokeEnsureFlyout::__l2::<lambda_bcae32fd4bfc83140899648db399c640> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  InvokeEnsureFlyout::__l2::<lambda_bcae32fd4bfc83140899648db399c640> *v4; // rdi
  InvokeEnsureFlyout::__l2::<lambda_bcae32fd4bfc83140899648db399c640> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v4 = 0LL;
  v5 = (InvokeEnsureFlyout::__l2::<lambda_bcae32fd4bfc83140899648db399c640> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v5[2].gitController.m_agileRef.ptr_ = 0LL;
    if ( &v5[2] != apartment )
    {
      v5[2].gitController.m_agileRef.ptr_ = apartment->gitController.m_agileRef.ptr_;
      apartment->gitController.m_agileRef.ptr_ = 0LL;
    }
    v4 = v5;
    v5->gitController.m_agileRef.ptr_ = (IAgileReference *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcae32fd4bfc83140899648db399c640___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    ((void (__fastcall *)(InvokeEnsureFlyout::__l2::<lambda_bcae32fd4bfc83140899648db399c640> *))v4->gitController.m_agileRef.ptr_[2].__vftable)(v4);
  return v7;
}
