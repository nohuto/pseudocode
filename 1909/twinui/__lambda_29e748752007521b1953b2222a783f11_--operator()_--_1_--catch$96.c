/*
 * XREFs of __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::catch$96 @ 0x180134EF9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::catch_96(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 680),
                           (void *)0x24F,
                           (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                           a4);
  return &loc_18013408C;
}
