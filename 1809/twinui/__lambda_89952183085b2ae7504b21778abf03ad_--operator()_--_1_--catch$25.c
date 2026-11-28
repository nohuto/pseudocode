/*
 * XREFs of __lambda_89952183085b2ae7504b21778abf03ad_::operator()_::_1_::catch$25 @ 0x180272A3F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_89952183085b2ae7504b21778abf03ad_::operator()_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 504),
                           (void *)0x521,
                           (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
                           a4);
  return &loc_1802729C1;
}
