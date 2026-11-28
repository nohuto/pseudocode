/*
 * XREFs of _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::catch$19 @ 0x18020729E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::catch_19(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1736),
                           (void *)0x297,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
                           a4);
  return &loc_18020723A;
}
