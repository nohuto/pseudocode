/*
 * XREFs of __lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a_::operator()_::_1_::catch$10 @ 0x1802C0EB4
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016C214 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_4fd6f9dcb8994866ba4e6abd5a9d1e8a_::operator()_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1304),
    (void *)0xDEC,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
    a4);
  return 0LL;
}
