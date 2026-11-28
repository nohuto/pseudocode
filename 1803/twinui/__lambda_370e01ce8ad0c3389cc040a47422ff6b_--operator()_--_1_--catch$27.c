/*
 * XREFs of __lambda_370e01ce8ad0c3389cc040a47422ff6b_::operator()_::_1_::catch$27 @ 0x18020186F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C0BE0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_370e01ce8ad0c3389cc040a47422ff6b_::operator()_::_1_::catch_27(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 504),
                           (void *)0x50D,
                           (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
                           a4);
  return &loc_1802017F1;
}
