/*
 * XREFs of _Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot_::_1_::catch$3 @ 0x18018EA80
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004B4B0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x13B,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
    a4);
  return &loc_18018EA53;
}
