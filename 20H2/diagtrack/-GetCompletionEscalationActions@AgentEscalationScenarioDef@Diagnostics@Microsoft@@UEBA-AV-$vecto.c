/*
 * XREFs of ?GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1801F92B0
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801F71A4 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ??0?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801F4418 (--0-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::GetCompletionEscalationActions(
        __int64 a1,
        __int64 *a2)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>(
    a2,
    (_QWORD *)(a1 + 584));
  return a2;
}
