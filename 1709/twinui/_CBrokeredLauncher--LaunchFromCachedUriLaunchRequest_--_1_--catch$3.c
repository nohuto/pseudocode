/*
 * XREFs of _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::catch$3 @ 0x1801A88F9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 320) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 296),
                            0x20Eu,
                            "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                            a4);
  return &_LN10_3;
}
