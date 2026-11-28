/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage_&Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::OnTimerExpire__::_1_::catch$0 @ 0x180072AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800554D0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage__Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::OnTimerExpire__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0xB72,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
    a4);
  return &loc_180072ACB;
}
