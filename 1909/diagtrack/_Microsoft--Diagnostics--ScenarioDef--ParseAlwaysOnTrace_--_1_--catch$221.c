/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::ParseAlwaysOnTrace_::_1_::catch$221 @ 0x18015209F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioDef::ParseAlwaysOnTrace_::_1_::catch_221(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 36) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 664),
                           (void *)0x567,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           a4);
  return &loc_180152023;
}
