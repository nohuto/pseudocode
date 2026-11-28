/*
 * XREFs of __lambda_d7041aa76da7d08c4234cca4d608d693_::operator()_::_1_::catch$1 @ 0x1802B9AEC
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18017CBE4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_d7041aa76da7d08c4234cca4d608d693_::operator()_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1240),
    (void *)0x15C,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    a4);
  return 0LL;
}
