/*
 * XREFs of __lambda_75743fd958269303c2a0b531a3e85e10_::operator()_::_1_::catch$60 @ 0x180253025
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800554D0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_75743fd958269303c2a0b531a3e85e10_::operator()_::_1_::catch_60(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 424),
    (void *)0x12A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
    a4);
  return &loc_180252F83;
}
