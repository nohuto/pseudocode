/*
 * XREFs of ?CacheHash@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801F70A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::CacheHash(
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
      (void *)0x86,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentEscalationScenarioDef.h",
      a4);
    __debugbreak();
  }
  _o_terminate(this, a2, a3);
  __debugbreak();
  JUMPOUT(0x1801F70CDLL);
}
