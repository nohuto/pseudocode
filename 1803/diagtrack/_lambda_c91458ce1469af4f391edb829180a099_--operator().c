/*
 * XREFs of _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180154B50
 * Callers:
 *     wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___ @ 0x18015418C (wil--details--ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___--_ScopeExitFn__lambda_c914.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801589D0 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z @ 0x180046664 (--0-$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015BFDC (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScenarioParsingState@Diagnostics@Microsoft@@@std@@IEAAXAEAV12@@Z @ 0x18015C7C8 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScen.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801795B4 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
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
  v3 = std::function<void (void)>::function<void (void)>((__int64)v9, (__int64)v7);
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,Microsoft::Diagnostics::ScenarioParsingState &&>::_Swap(
    v3,
    v2 + 440);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v9, v4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v7, v5);
  if ( *(_BYTE *)(*a1 + 602) )
  {
    v6 = *a1;
LABEL_5:
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(v6 + 400));
    return;
  }
  if ( !BYTE5(qword_1802D6910) )
    return;
  v6 = *a1;
  if ( *(_BYTE *)(*a1 + 80) )
    goto LABEL_5;
  Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile((Microsoft::Diagnostics::ETWConsumer *)v6);
}
