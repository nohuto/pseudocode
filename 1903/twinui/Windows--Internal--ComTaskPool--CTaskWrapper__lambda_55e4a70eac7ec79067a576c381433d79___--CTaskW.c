/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1803E1EF8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1803E2358 (Windows--Internal--ComTaskPool--QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79_____lambda_55e4a70eac7ec79067a576c381433d79___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  bool *v4; // r8
  __int64 v5; // rcx
  char v6; // al
  std::_Ref_count_base **v7; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  v4 = (bool *)&lambda[1];
  lambda[1].__vftable = 0LL;
  *(_QWORD *)&lambda[1].gap8 = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    *(_QWORD *)&lambda[1].gap8 = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    v5 = *(_QWORD *)v4;
    *(_QWORD *)v4 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v5;
  }
  v6 = *(_BYTE *)(a2 + 16);
  v7 = (std::_Ref_count_base **)(a2 + 24);
  LOBYTE(lambda[2].__vftable) = v6;
  *(_QWORD *)&lambda[2].gap8 = 0LL;
  if ( &lambda[2].gap8 != (_BYTE *)v7 )
  {
    *(_QWORD *)&lambda[2].gap8 = *v7;
    *v7 = 0LL;
  }
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::_vftable_;
}
