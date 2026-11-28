/*
 * XREFs of _Microsoft::Diagnostics::Agent::SendTriggerAsMessage_::_1_::catch$74 @ 0x1800AEFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Agent::SendTriggerAsMessage_::_1_::catch_74(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 100) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 312),
                            (void *)0x260,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                            a4);
  return &loc_1800AEFAC;
}
