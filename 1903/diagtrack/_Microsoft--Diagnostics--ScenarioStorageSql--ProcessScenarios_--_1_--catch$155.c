/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::catch$155 @ 0x18013F0A5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::catch_155(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 488),
                           (void *)0xE3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                           a4);
  return &loc_18013F029;
}
