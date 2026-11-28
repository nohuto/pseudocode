/*
 * XREFs of __lambda_7c311ff2227e30a086b302babc2c1d57_::operator()_::_1_::catch$6 @ 0x180111FFC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_7c311ff2227e30a086b302babc2c1d57_::operator()_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0x51B,
                            (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                            a4);
  return &loc_180111F3C;
}
