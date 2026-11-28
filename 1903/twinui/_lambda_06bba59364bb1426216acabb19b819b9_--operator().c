/*
 * XREFs of _lambda_06bba59364bb1426216acabb19b819b9_::operator() @ 0x180132EE4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_06bba59364bb1426216acabb19b819b9___::_ScopeExitFn__lambda_06bba59364bb1426216acabb19b819b9___ @ 0x1801329C4 (wil--details--ScopeExitFn__lambda_06bba59364bb1426216acabb19b819b9___--_ScopeExitFn__lambda_06bb.c)
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180132FCC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180114240 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180129CAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012ABDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_06bba59364bb1426216acabb19b819b9_::operator()(__int64 a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  CRPCTimeout rpcTimeout; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostedApplicationActivationManagerPrivateCallbacks> callback; // [rsp+50h] [rbp+8h] BYREF

  CRPCTimeout::CRPCTimeout(&rpcTimeout, *(_BYTE *)(a1 + 16) != 0 ? 1800000 : 1000);
  callback.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
  v2 = CMarshaledInterface::_Unmarshal(
         (CMarshaledInterface *)(a1 + 8),
         &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
         (void **)&callback.ptr_,
         0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = callback.ptr_->TransitionToApp(callback.ptr_);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x236u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v4);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x235u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
  CBaseRPCTimeout::Disarm(&rpcTimeout);
  return v3;
}
