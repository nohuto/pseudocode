/*
 * XREFs of _Microsoft::Diagnostics::Utils::Registry::CreateKey_::_1_::catch$18 @ 0x1800388D6
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::Registry::CreateKey_::_1_::catch_18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 84) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 344),
                           (void *)0x6E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           a4);
  return &loc_1800388AE;
}
