/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::ReplaceAll_::_1_::catch$2 @ 0x180039B85
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::String::ReplaceAll_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 152) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x2A0,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                            a4);
  return &loc_180039B68;
}
