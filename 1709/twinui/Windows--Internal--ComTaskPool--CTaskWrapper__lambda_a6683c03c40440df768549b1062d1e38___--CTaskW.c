/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38_____lambda_a6683c03c40440df768549b1062d1e38___ @ 0x1801CB58C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a6683c03c40440df768549b1062d1e38___ @ 0x1801CBD70 (Windows--Internal--ComTaskPool--QueueTask__lambda_a6683c03c40440df768549b1062d1e38___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38_____lambda_a6683c03c40440df768549b1062d1e38___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  volatile int v4; // eax
  BroadcastDVRComponent::OnAddRemoveGame::__l24::<lambda_a6683c03c40440df768549b1062d1e38> *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6683c03c40440df768549b1062d1e38___::_vftable_;
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  lambda[1].gap8 = *(_BYTE *)(a2 + 8);
  v4 = *(_DWORD *)(a2 + 12);
  v5 = (BroadcastDVRComponent::OnAddRemoveGame::__l24::<lambda_a6683c03c40440df768549b1062d1e38> *)(a2 + 16);
  lambda[1].refcount_ = v4;
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)v5 )
  {
    lambda[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)v5->hWnd;
    v5->hWnd = 0LL;
  }
}
