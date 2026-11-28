/*
 * XREFs of _Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic_::_1_::catch$13 @ 0x180216F3F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic_::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1240),
                            (void *)0x6B,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
                            a4);
  return &loc_180216F04;
}
