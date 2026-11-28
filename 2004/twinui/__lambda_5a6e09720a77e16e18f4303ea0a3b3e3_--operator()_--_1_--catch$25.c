/*
 * XREFs of __lambda_5a6e09720a77e16e18f4303ea0a3b3e3_::operator()_::_1_::catch$25 @ 0x18025AB7A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18013800C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_5a6e09720a77e16e18f4303ea0a3b3e3_::operator()_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 520),
                           (void *)0x53C,
                           (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
                           a4);
  return &loc_18025AAD9;
}
