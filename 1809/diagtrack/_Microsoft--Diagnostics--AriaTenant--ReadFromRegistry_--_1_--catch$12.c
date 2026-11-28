/*
 * XREFs of _Microsoft::Diagnostics::AriaTenant::ReadFromRegistry_::_1_::catch$12 @ 0x1801D7E15
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800622FC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AriaTenant::ReadFromRegistry_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0xA5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\ariatenant.cpp",
    a4);
  return &loc_1801D7DE1;
}
