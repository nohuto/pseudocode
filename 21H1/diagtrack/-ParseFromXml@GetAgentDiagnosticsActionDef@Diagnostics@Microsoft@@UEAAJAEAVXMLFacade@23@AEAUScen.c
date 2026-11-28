/*
 * XREFs of ?ParseFromXml@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180275210
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ParseFromXml(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x34,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\GetAgentDiagnosticsAction.h",
    a4);
  JUMPOUT(0x18027522ALL);
}
