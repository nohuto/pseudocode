/*
 * XREFs of _CBrokeredLauncher::LaunchFileWithOptionsAsync_::_1_::catch$2 @ 0x18013EDA3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CBrokeredLauncher::LaunchFileWithOptionsAsync_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x141,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           a4);
  return &loc_18013ED70;
}
