/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982_____lambda_4de2082f8d92723017ebdb5676c04982___ @ 0x180183004
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___ @ 0x18018306C (Windows--Internal--ComTaskPool--QueueTask__lambda_4de2082f8d92723017ebdb5676c04982___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0CMarshaledInterface@@QEAA@$$QEAV0@@Z @ 0x18015F674 (--0CMarshaledInterface@@QEAA@$$QEAV0@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982_____lambda_4de2082f8d92723017ebdb5676c04982___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4de2082f8d92723017ebdb5676c04982___::_vftable_;
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)&lambda[1], (CMarshaledInterface *)a2);
  *(_QWORD *)(v4 + 8) = 0LL;
  v5 = (_QWORD *)(a2 + 8);
  if ( v4 + 8 != a2 + 8 )
  {
    *(_QWORD *)(v4 + 8) = *v5;
    *v5 = 0LL;
  }
  *(_DWORD *)(v4 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(v4 + 20) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(v4 + 24) = *(_DWORD *)(a2 + 24);
}
