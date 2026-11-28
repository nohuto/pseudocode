/*
 * XREFs of ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180008BF4
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke @ 0x1800151A0 (CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___--Invoke.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x1803E7C20 (-Destroy@LauncherContract@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LauncherContract::UnregisterContract(LauncherContract *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->m_cookie )
    return 0LL;
  v2 = ((__int64 (__fastcall *)(IShellTargetingContractManager *))this->m_shellTargetingContractManager.ptr_->UnregisterContract)(this->m_shellTargetingContractManager.ptr_);
  v3 = v2;
  if ( v2 >= 0 )
  {
    this->m_cookie = 0;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x68u,
    "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    v2);
  return v3;
}
