/*
 * XREFs of ?SerializeTopLevelScenarioDefToSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1800928B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentScenarioObjectStorage::SerializeTopLevelScenarioDefToSql(
        Microsoft::Diagnostics::AgentScenarioObjectStorage *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::IScenarioSerializable *a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    63LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
    a4);
  JUMPOUT(0x1800928CALL);
}
