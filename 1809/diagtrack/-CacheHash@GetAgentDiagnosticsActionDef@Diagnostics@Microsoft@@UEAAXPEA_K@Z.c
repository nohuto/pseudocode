/*
 * XREFs of ?CacheHash@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180258B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::CacheHash(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      48LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\GetAgentDiagnosticsAction.h",
      a4);
    __debugbreak();
  }
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    49LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\GetAgentDiagnosticsAction.h",
    a4);
  JUMPOUT(0x180258B2ALL);
}
