/*
 * XREFs of _lambda_7f7c6a4077ac0bd96a40666eb43f399f_::_lambda_7f7c6a4077ac0bd96a40666eb43f399f_ @ 0x1801D64E0
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800EA730 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1801D7394 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801EC3F0 (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_7f7c6a4077ac0bd96a40666eb43f399f_::_lambda_7f7c6a4077ac0bd96a40666eb43f399f_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *result; // rax

  *a1 = a2;
  result = a1;
  a1[1] = a3;
  return result;
}
