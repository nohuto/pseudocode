/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch_::_1_::catch$6 @ 0x1801ADF2F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 216) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 184),
                            0x870u,
                            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                            a4);
  return &_LN28_1;
}
