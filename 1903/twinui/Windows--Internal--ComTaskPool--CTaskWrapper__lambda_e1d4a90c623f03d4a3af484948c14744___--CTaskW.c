/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d4a90c623f03d4a3af484948c14744___::CTaskWrapper__lambda_e1d4a90c623f03d4a3af484948c14744_____lambda_e1d4a90c623f03d4a3af484948c14744___ @ 0x1801A50E8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1d4a90c623f03d4a3af484948c14744___ @ 0x1801A6DF4 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1d4a90c623f03d4a3af484948c14744___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d4a90c623f03d4a3af484948c14744___::CTaskWrapper__lambda_e1d4a90c623f03d4a3af484948c14744_____lambda_e1d4a90c623f03d4a3af484948c14744___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  unsigned __int64 v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  lambda[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  *(_QWORD *)&lambda[2].gap8 = *(_QWORD *)(a2 + 24);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)&lambda[1].gap8 = v4;
  LOBYTE(lambda[3].__vftable) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)&lambda[3].gap8 = *(_QWORD *)(a2 + 40);
  LODWORD(lambda[4].__vftable) = *(_DWORD *)(a2 + 48);
  HIDWORD(lambda[4].__vftable) = *(_DWORD *)(a2 + 52);
  *(_QWORD *)&lambda[4].gap8 = *(_QWORD *)(a2 + 56);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d4a90c623f03d4a3af484948c14744___::_vftable_;
}
