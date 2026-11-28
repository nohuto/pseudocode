/*
 * XREFs of _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::catch$7 @ 0x18015D15E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 224) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 200),
                            (void *)0x2C9,
                            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                            a4);
  return &loc_18015D0D5;
}
