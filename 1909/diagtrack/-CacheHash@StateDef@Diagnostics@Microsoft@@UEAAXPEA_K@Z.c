/*
 * XREFs of ?CacheHash@StateDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18014B600
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::StateDef::CacheHash(
        Microsoft::Diagnostics::StateDef *this,
        unsigned __int64 *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      43LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\State.h",
      a4);
    __debugbreak();
  }
  _o_terminate(this);
  JUMPOUT(0x18014B626LL);
}
