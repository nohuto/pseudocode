/*
 * XREFs of _Microsoft::Diagnostics::ScenarioXmlLoader::ParseScenariosImpl_::_1_::catch$24 @ 0x18015FB9D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ScenarioXmlLoader::ParseScenariosImpl_::_1_::catch_24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0xC2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           a4);
  return &loc_18015FB6A;
}
