/*
 * XREFs of _CBrokeredLauncher::LaunchFileAsync_::_1_::catch$2 @ 0x18015CD6B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::LaunchFileAsync_::_1_::catch_2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0x18Du,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           a4);
  return &_LN9_4;
}
