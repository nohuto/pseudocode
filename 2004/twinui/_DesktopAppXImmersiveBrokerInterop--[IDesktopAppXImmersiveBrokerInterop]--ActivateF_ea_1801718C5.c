/*
 * XREFs of _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::catch$11 @ 0x1801718C5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18013800C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DesktopAppXImmersiveBrokerInterop::_IDesktopAppXImmersiveBrokerInterop_::ActivateFromTile_::_1_::catch_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 792),
                           (void *)0x35,
                           (__int64)"shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
                           a4);
  return &loc_180171854;
}
