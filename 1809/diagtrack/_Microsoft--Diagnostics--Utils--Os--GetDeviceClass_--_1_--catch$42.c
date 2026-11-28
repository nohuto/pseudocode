/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetDeviceClass_::_1_::catch$42 @ 0x180060E4A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::Os::GetDeviceClass_::_1_::catch_42(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x29A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           a4);
  return &loc_180060E22;
}
