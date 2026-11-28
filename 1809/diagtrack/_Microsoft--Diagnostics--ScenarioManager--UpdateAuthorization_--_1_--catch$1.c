/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch$1 @ 0x180118974
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800622FC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioManager::UpdateAuthorization_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x1124,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
    a4);
  return &loc_1801188E5;
}
