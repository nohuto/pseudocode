/*
 * XREFs of _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::catch$7 @ 0x1801DDC29
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXImmersiveBrokerInterop::_IDesktopAppXImmersiveBrokerInterop_::ActivateFromTile_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 792),
                           0x35u,
                           "shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
                           a4);
  return &_LN15_1;
}
