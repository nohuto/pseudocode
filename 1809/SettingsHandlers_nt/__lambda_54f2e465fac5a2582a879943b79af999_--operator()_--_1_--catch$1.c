/*
 * XREFs of __lambda_54f2e465fac5a2582a879943b79af999_::operator()_::_1_::catch$1 @ 0x180071ADF
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800962D4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_54f2e465fac5a2582a879943b79af999_::operator()_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x8A,
    (unsigned int)"internal\\onecoreuapshell\\inc\\cloudexperiencehostlaunchhelpers.h",
    a4);
  return &loc_180071AB5;
}
