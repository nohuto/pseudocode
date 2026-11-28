/*
 * XREFs of _Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement_std::recursive_mutex_unsigned_long__::_1_::catch$2 @ 0x1800DABB3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800622FC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement_std::recursive_mutex_unsigned_long__::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x166,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UsageAnalyzer.h",
    a4);
  return &loc_1800DABA8;
}
