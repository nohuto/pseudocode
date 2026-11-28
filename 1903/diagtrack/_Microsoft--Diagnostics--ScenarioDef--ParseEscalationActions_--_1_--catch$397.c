/*
 * XREFs of _Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_1_::catch$397 @ 0x180153583
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioDef::ParseEscalationActions_::_1_::catch_397(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 616),
                           (void *)0x48A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           a4);
  return &loc_1801534DD;
}
