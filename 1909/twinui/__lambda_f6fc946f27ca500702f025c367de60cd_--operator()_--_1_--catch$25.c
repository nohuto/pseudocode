/*
 * XREFs of __lambda_f6fc946f27ca500702f025c367de60cd_::operator()_::_1_::catch$25 @ 0x18028F117
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_f6fc946f27ca500702f025c367de60cd_::operator()_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 504),
                           (void *)0x53B,
                           (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
                           a4);
  return &loc_18028F099;
}
