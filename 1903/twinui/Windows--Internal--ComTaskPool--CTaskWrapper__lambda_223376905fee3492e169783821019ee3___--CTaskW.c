/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_223376905fee3492e169783821019ee3___::CTaskWrapper__lambda_223376905fee3492e169783821019ee3_____lambda_223376905fee3492e169783821019ee3___ @ 0x1801A4AC0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_223376905fee3492e169783821019ee3___ @ 0x1801A60BC (Windows--Internal--ComTaskPool--QueueTask__lambda_223376905fee3492e169783821019ee3___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_223376905fee3492e169783821019ee3___::CTaskWrapper__lambda_223376905fee3492e169783821019ee3_____lambda_223376905fee3492e169783821019ee3___(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *lambda,
        __int64 a2)
{
  CConnectedSearchShellService **v4; // rcx
  unsigned __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(lambda);
  lambda[1].__vftable = 0LL;
  if ( &lambda[1] != (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)a2 )
  {
    lambda[1].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  lambda[2].__vftable = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl **)(a2 + 16);
  v4 = (CConnectedSearchShellService **)(a2 + 56);
  *(_QWORD *)&lambda[2].gap8 = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)&lambda[1].gap8 = v5;
  LOBYTE(lambda[3].__vftable) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)&lambda[3].gap8 = *(_QWORD *)(a2 + 40);
  LODWORD(lambda[4].__vftable) = *(_DWORD *)(a2 + 48);
  HIDWORD(lambda[4].__vftable) = *(_DWORD *)(a2 + 52);
  *(_QWORD *)&lambda[4].gap8 = 0LL;
  if ( &lambda[4].gap8 != (_BYTE *)(a2 + 56) )
  {
    *(_QWORD *)&lambda[4].gap8 = *v4;
    *v4 = 0LL;
  }
  LODWORD(lambda[5].__vftable) = *(_DWORD *)(a2 + 64);
  lambda->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_223376905fee3492e169783821019ee3___::_vftable_;
}
