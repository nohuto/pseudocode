/*
 * XREFs of CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke @ 0x1800151A0
 * Callers:
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180055E40 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180008BF4 (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke(__int64 hr)
{
  LauncherContract *v2; // rcx
  IShellTargetingContractManager *ptr; // r10
  HRESULT v4; // ebx
  HRESULT v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(LauncherContract **)(hr + 56);
  ptr = v2->m_shellTargetingContractManager.ptr_;
  if ( !ptr )
    return 0;
  if ( *(_BYTE *)(hr + 64) )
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
      wil::details::in1diag3::Return_Hr_NoOriginate(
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x56u,
      "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      v4);
  else
    return 0;
  return (unsigned int)v4;
}
