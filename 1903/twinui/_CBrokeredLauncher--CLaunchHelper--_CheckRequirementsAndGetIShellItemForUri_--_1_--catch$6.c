/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri_::_1_::catch$6 @ 0x1800DB689
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri_::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 152),
                           0x634u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp");
  return &_LN20_1;
}
