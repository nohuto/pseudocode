/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e55a73cc635e11b883b512fa5d19e4b0___::CTaskWrapper__lambda_e55a73cc635e11b883b512fa5d19e4b0_____lambda_e55a73cc635e11b883b512fa5d19e4b0___ @ 0x1801EA664
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___ @ 0x1801EC128 (Windows--Internal--ComTaskPool--QueueTask__lambda_e55a73cc635e11b883b512fa5d19e4b0___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e55a73cc635e11b883b512fa5d19e4b0___::CTaskWrapper__lambda_e55a73cc635e11b883b512fa5d19e4b0_____lambda_e55a73cc635e11b883b512fa5d19e4b0___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  CConnectedSearchShellService **v4; // rcx
  unsigned __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e55a73cc635e11b883b512fa5d19e4b0___::_vftable_;
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  lambda[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  v4 = (CConnectedSearchShellService **)(a2 + 48);
  *(_QWORD *)&lambda[2].gap8 = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)&lambda[1].gap8 = v5;
  LOBYTE(lambda[3].__vftable) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)&lambda[3].gap8 = *(_QWORD *)(a2 + 40);
  lambda[4].__vftable = 0LL;
  if ( &lambda[4] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)(a2 + 48) )
  {
    lambda[4].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)*v4;
    *v4 = 0LL;
  }
  *(_DWORD *)&lambda[4].gap8 = *(_DWORD *)(a2 + 56);
}
