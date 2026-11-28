/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::catch$8 @ 0x1800E1C3C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 392),
                           (void *)0xAD9,
                           (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           a4);
  return &loc_1800A4653;
}
