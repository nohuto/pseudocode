/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromXml_::_1_::catch$123 @ 0x18014D102
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromXml_::_1_::catch_123(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 488),
                            (void *)0x257,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                            a4);
  return &loc_18014D0B6;
}
