/*
 * XREFs of _Microsoft::Diagnostics::EscalationEngine::ExecuteInAgent_::_1_::catch$1 @ 0x18012D66F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::EscalationEngine::ExecuteInAgent_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0xE8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                           a4);
  return &loc_18012D658;
}
