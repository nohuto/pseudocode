/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::UtcWatchdog_&Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire__::_1_::catch$0 @ 0x1802BCC07
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016C214 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::UtcWatchdog__Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xC63,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
    a4);
  return &loc_1801A157E;
}
