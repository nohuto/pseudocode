/*
 * XREFs of _Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo_::_1_::catch$6 @ 0x1802BD8A9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016653C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Agent::SendCustomAgentOwnerInfo_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 520),
                           (void *)0x367,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           a4);
  return 0LL;
}
