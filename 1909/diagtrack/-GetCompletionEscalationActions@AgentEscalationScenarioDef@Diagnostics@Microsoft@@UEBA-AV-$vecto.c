/*
 * XREFs of ?GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180147990
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180140900 (--0-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::GetCompletionEscalationActions(
        __int64 a1,
        _QWORD *a2)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    a2,
    (_QWORD *)(a1 + 576));
  return a2;
}
