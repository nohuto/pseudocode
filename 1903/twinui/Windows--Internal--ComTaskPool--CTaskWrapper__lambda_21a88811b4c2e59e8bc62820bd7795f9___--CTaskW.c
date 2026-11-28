/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9___::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9_____lambda_21a88811b4c2e59e8bc62820bd7795f9___ @ 0x1803F43B4
 * Callers:
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F5BAC (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9___::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9_____lambda_21a88811b4c2e59e8bc62820bd7795f9___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  volatile int v4; // eax
  TabletModeToast::ShowToast::__l2::<lambda_21a88811b4c2e59e8bc62820bd7795f9> *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  *(_DWORD *)&lambda[1].gap8 = *(_DWORD *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 12);
  v5 = (TabletModeToast::ShowToast::__l2::<lambda_21a88811b4c2e59e8bc62820bd7795f9> *)(a2 + 16);
  lambda[1].refcount_ = v4;
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)v5 )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v5->__this;
    v5->__this = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21a88811b4c2e59e8bc62820bd7795f9___::_vftable_;
}
