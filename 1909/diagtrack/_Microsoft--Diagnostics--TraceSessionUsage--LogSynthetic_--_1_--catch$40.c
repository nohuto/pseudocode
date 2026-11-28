/*
 * XREFs of _Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic_::_1_::catch$40 @ 0x18022DCF4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic_::_1_::catch_40(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1496),
                           (void *)0xB8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
                           a4);
  return &loc_18022DCC0;
}
