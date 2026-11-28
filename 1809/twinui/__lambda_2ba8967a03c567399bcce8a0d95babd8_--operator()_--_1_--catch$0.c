/*
 * XREFs of __lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()_::_1_::catch$0 @ 0x1804226F5
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F1918 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x65,
    (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
    a4);
  return &loc_1804226E5;
}
