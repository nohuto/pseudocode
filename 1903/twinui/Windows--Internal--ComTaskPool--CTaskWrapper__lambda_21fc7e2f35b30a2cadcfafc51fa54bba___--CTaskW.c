/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_____lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x18032DC94
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x18032E3B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_____lambda_21fc7e2f35b30a2cadcfafc51fa54bba___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  void **v4; // rcx
  CMarshaledInterface::CMarshalStream **v5; // r8

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)&lambda[1].gap8 = *(_QWORD *)(a2 + 8);
  v4 = (void **)(a2 + 24);
  LODWORD(lambda[2].__vftable) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)(a2 + 24) )
  {
    *(_QWORD *)&lambda[2].gap8 = *v4;
    *v4 = 0LL;
  }
  v5 = (CMarshaledInterface::CMarshalStream **)(a2 + 32);
  lambda[3].__vftable = 0LL;
  if ( &lambda[3] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 32) )
  {
    lambda[3].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v5;
    *v5 = 0LL;
  }
  *(_QWORD *)&lambda[3].gap8 = *(_QWORD *)(a2 + 40);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::_vftable_;
}
