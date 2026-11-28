/*
 * XREFs of ?ParseFromXml@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1801FA020
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentEscalationScenarioDef::ParseFromXml(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x92,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentEscalationScenarioDef.h",
    a4);
  JUMPOUT(0x1801FA03ALL);
}
