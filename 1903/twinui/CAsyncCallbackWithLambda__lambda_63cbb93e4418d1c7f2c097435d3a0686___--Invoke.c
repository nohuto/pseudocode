/*
 * XREFs of CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke @ 0x18000D860
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180009E94 (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_63cbb93e4418d1c7f2c097435d3a0686___::Invoke(__int64 hr)
{
  char v1; // al
  LauncherContract *v2; // rcx
  IShellTargetingContractManager *ptr; // r10
  HRESULT v4; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_BYTE *)(hr + 56);
  v2 = *(LauncherContract **)(hr + 48);
  ptr = v2->m_shellTargetingContractManager.ptr_;
  if ( !ptr )
    return 0;
  if ( v1 )
  {
    if ( v2->m_cookie
      || (v6 = ptr->RegisterContract(
                 ptr,
                 STI_START,
                 STCF_BACK,
                 &v2->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>,
                 &v2->m_cookie),
          v4 = v6,
          v6 >= 0) )
    {
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x5Fu,
        "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
        v6);
    }
  }
  else
  {
    v4 = LauncherContract::UnregisterContract(v2);
  }
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x56u,
      "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      v4);
  else
    return 0;
  return (unsigned int)v4;
}
