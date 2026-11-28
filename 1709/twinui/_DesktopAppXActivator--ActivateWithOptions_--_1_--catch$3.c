/*
 * XREFs of _DesktopAppXActivator::ActivateWithOptions_::_1_::catch$3 @ 0x1801D94DA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXActivator::ActivateWithOptions_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 520),
                           0x107u,
                           "shell\\twinui\\centennial\\centennialactivation.cpp",
                           a4);
  return &_LN16_2;
}
