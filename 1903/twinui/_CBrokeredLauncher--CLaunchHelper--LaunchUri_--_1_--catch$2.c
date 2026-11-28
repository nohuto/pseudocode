/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::LaunchUri_::_1_::catch$2 @ 0x1800DB43C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::CLaunchHelper::LaunchUri_::_1_::catch_2(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0x5A7u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp");
  return &_LN12_1;
}
