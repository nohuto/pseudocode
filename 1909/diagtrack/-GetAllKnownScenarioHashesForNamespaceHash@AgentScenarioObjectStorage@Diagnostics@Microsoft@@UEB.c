/*
 * XREFs of ?GetAllKnownScenarioHashesForNamespaceHash@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x180081E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentScenarioObjectStorage::GetAllKnownScenarioHashesForNamespaceHash(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    123LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
    a4);
  JUMPOUT(0x180081EAALL);
}
