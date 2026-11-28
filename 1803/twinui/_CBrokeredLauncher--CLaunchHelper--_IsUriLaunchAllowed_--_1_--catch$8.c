/*
 * XREFs of _CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed_::_1_::catch$8 @ 0x1800EE8BD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C0BE0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 408),
                           (void *)0x5B0,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           a4);
  return &loc_1800EE84D;
}
