/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49_____lambda_cfdd24263990619db9ab02beb6994d49___ @ 0x18044C6C4
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___ @ 0x18044CBB4 (Windows--Internal--ComTaskPool--QueueTask__lambda_cfdd24263990619db9ab02beb6994d49___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49_____lambda_cfdd24263990619db9ab02beb6994d49___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  unsigned __int64 v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
  lambda[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  *(_QWORD *)&lambda[2].gap8 = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)&lambda[1].gap8 = v4;
  LOBYTE(lambda[3].__vftable) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cfdd24263990619db9ab02beb6994d49___::_vftable_;
}
