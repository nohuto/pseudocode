/*
 * XREFs of ?GetMatchBehavior@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AVMatchBehavior@23@XZ @ 0x180147D30
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentEscalationScenarioDef::GetMatchBehavior(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    105LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentEscalationScenarioDef.h",
    a4);
  JUMPOUT(0x180147D4ALL);
}
