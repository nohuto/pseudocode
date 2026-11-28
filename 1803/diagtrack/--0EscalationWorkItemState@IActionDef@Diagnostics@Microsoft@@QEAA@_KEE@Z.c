/*
 * XREFs of ??0EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAA@_KEE@Z @ 0x18000FF18
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18011C9E0 (-ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801D8D00 (-ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *__fastcall Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::EscalationWorkItemState(
        Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *this,
        __int64 a2,
        __int64 a3,
        char a4)
{
  *(_QWORD *)this = a2;
  *((_BYTE *)this + 8) = 0;
  *((_BYTE *)this + 9) = a4;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  return this;
}
