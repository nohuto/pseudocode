/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___::CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e_____lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___ @ 0x1802F8A78
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___ @ 0x1802F8C3C (Windows--Internal--ComTaskPool--QueueTask__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x18015F674 (--0CMarshaledInterface@@QEAA@$$QEAV0@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___::CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e_____lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cbcb513d02c9a43cc4d73be2ef8e78e___::_vftable_;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  lambda[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2;
  lambda[2].__vftable = 0LL;
  if ( &lambda[2] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 16) )
  {
    lambda[2].__vftable = *v4;
    *v4 = 0LL;
  }
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&lambda[2].gap8, (CMarshaledInterface *)(a2 + 24));
}
