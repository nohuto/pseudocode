/*
 * XREFs of ?IsImpersonating@EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800130D4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::IsImpersonating(
        Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *this)
{
  return (unsigned __int64)(*((_QWORD *)this + 2) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
}
