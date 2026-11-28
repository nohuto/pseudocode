/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::GUIDFromString_::_1_::catch$10 @ 0x18009AB79
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::String::GUIDFromString_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0x2D1,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                           a4);
  return &loc_18009AB59;
}
