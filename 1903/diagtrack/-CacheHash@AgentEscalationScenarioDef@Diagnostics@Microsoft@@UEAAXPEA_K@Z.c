/*
 * XREFs of ?CacheHash@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180142100
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::AgentEscalationScenarioDef::CacheHash(
        Microsoft::Diagnostics::AgentEscalationScenarioDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      134LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentEscalationScenarioDef.h",
      a4);
    __debugbreak();
  }
  _o_terminate(this);
  JUMPOUT(0x180142126LL);
}
