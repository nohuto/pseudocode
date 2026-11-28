/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri_::_1_::catch$6 @ 0x1800E1CE2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x63F,
                           (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           a4);
  return &loc_1800A5EDF;
}
