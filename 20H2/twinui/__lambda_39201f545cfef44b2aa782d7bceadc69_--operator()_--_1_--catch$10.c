/*
 * XREFs of __lambda_39201f545cfef44b2aa782d7bceadc69_::operator()_::_1_::catch$10 @ 0x1800C4BF6
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18013A7EC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_39201f545cfef44b2aa782d7bceadc69_::operator()_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 520),
                           (void *)0x633,
                           (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
                           a4);
  return &loc_1800C4B1E;
}
