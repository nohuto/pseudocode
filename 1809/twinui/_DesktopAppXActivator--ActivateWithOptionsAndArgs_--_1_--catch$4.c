/*
 * XREFs of _DesktopAppXActivator::ActivateWithOptionsAndArgs_::_1_::catch$4 @ 0x18016FA0B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXActivator::ActivateWithOptionsAndArgs_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 520),
                           (void *)0x115,
                           (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
                           a4);
  return &loc_18016F9CB;
}
