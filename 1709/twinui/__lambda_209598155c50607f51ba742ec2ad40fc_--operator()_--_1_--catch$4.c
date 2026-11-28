/*
 * XREFs of __lambda_209598155c50607f51ba742ec2ad40fc_::operator()_::_1_::catch$4 @ 0x1801DD82D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_209598155c50607f51ba742ec2ad40fc_::operator()_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 408),
                           0x33u,
                           "shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
                           a4);
  return &_LN11_6;
}
