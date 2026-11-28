/*
 * XREFs of __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::catch$96 @ 0x180134065
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::catch_96(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 888),
                           0x24Fu,
                           "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
  return &_LN109;
}
