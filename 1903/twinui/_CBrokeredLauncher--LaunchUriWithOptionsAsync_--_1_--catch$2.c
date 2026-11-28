/*
 * XREFs of _CBrokeredLauncher::LaunchUriWithOptionsAsync_::_1_::catch$2 @ 0x1800DB598
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::LaunchUriWithOptionsAsync_::_1_::catch_2(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 72),
                           0x1B3u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp");
  return &_LN9_1;
}
