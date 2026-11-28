/*
 * XREFs of __lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator()_::_1_::catch$21 @ 0x18017ECE2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator()_::_1_::catch_21(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 152) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 856),
                            0x1CFu,
                            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
  return &_LN95;
}
