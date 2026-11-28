/*
 * XREFs of _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x1801B4C4C
 * Callers:
 *     wil::details::lambda_call__lambda_c91458ce1469af4f391edb829180a099___::_lambda_call__lambda_c91458ce1469af4f391edb829180a099___ @ 0x1801B4158 (wil--details--lambda_call__lambda_c91458ce1469af4f391edb829180a099___--_lambda_call__lambda_c914.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B80C4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x1800881F4 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801BB9E4 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801D4F64 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_c91458ce1469af4f391edb829180a099_::operator()(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _BYTE v6[56]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v7; // [rsp+68h] [rbp-60h]
  _BYTE v8[56]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v9; // [rsp+A8h] [rbp-20h]

  v9 = 0LL;
  v2 = *a1 + 440;
  v7 = 0LL;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    (__int64)v6,
    v2);
  std::_Func_class<void,>::_Tidy((__int64)v6, v3);
  std::_Func_class<void,>::_Tidy((__int64)v8, v4);
  if ( *(_BYTE *)(*a1 + 602) )
  {
    v5 = *a1;
LABEL_5:
    Microsoft::Diagnostics::EtwSession::Stop((Microsoft::Diagnostics::EtwSession *)(v5 + 400));
    return;
  }
  if ( !BYTE3(qword_18038139E) )
    return;
  v5 = *a1;
  if ( *(_BYTE *)(*a1 + 80) )
    goto LABEL_5;
  Microsoft::Diagnostics::ETWConsumer::SwitchSessionToLogFile((Microsoft::Diagnostics::ETWConsumer *)v5);
}
