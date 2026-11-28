/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStorageXmlFile::ProcessScenarios_::_1_::catch$104 @ 0x180105E2B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::ProcessScenarios_::_1_::catch_104(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1064),
                           (void *)0xD0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragexmlfile.cpp",
                           a4);
  return &loc_180105D72;
}
