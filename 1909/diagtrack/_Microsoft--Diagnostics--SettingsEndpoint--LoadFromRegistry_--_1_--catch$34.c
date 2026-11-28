/*
 * XREFs of _Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry_::_1_::catch$34 @ 0x1800A6488
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry_::_1_::catch_34(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 232),
                           (void *)0x130,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                           a4);
  return &loc_1800A6443;
}
