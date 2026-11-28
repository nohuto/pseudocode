/*
 * XREFs of _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x1801A6748
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___ @ 0x1801A5D0C (wil--details--ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___--_ScopeExitFn__lambda_c914.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801AA988 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x1800408AC (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@J@std@@IEAAXAEAV12@@Z @ 0x18009C714 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@J@std@@IEA.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AE324 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801CDE34 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c91458ce1469af4f391edb829180a099_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _BYTE v7[56]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v8; // [rsp+68h] [rbp-60h]
  _BYTE v9[64]; // [rsp+70h] [rbp-58h] BYREF

  v8 = 0LL;
  v2 = *a1;
  v3 = std::function<void (bool)>::function<void (bool)>((__int64)v9, (__int64)v7);
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long>::_Swap(v3, v2 + 656);
  std::_Func_class<void,>::_Tidy((__int64)v9, v4);
  std::_Func_class<void,>::_Tidy((__int64)v7, v5);
  if ( *(_BYTE *)(*a1 + 818) )
  {
    v6 = *a1;
LABEL_5:
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(v6 + 616));
    return;
  }
  if ( !HIBYTE(dword_18034508A) )
    return;
  v6 = *a1;
  if ( *(_BYTE *)(*a1 + 80) )
    goto LABEL_5;
  Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile((Microsoft::Diagnostics::ETWConsumer *)v6);
}
