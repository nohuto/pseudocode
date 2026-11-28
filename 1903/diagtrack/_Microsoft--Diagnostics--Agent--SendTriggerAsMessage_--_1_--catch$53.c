/*
 * XREFs of _Microsoft::Diagnostics::Agent::SendTriggerAsMessage_::_1_::catch$53 @ 0x1800BD160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Agent::SendTriggerAsMessage_::_1_::catch_53(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 392),
                           (void *)0x2BF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                           a4);
  return &loc_1800BD12C;
}
