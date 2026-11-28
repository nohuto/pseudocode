/*
 * XREFs of _lambda_a7200db980514f903faf0c5be2b37ee5_::operator() @ 0x18017DFF0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a7200db980514f903faf0c5be2b37ee5___::_ScopeExitFn__lambda_a7200db980514f903faf0c5be2b37ee5___ @ 0x18017DDD4 (wil--details--ScopeExitFn__lambda_a7200db980514f903faf0c5be2b37ee5___--_ScopeExitFn__lambda_a720.c)
 *     _lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator() @ 0x18017E210 (_lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180177F04 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1801788F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a7200db980514f903faf0c5be2b37ee5_::operator()(CMarshaledInterface *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  CRPCTimeout rpcTimeout; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x3E8u);
  callback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  v2 = CMarshaledInterface::_Unmarshal(a1 + 1, &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc, (void **)&callback.ptr_, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = callback.ptr_->TransitionToApp(callback.ptr_);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1CFu,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v4);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1CFu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
  return v3;
}
