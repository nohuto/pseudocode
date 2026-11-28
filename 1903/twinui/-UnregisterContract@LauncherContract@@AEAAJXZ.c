/*
 * XREFs of ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180009E94
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke @ 0x18000D860 (CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___--Invoke.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x1803B4750 (-Destroy@LauncherContract@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x68u,
    "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    v2);
  return v3;
}
