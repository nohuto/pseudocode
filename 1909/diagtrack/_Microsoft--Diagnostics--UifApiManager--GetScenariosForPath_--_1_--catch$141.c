/*
 * XREFs of _Microsoft::Diagnostics::UifApiManager::GetScenariosForPath_::_1_::catch$141 @ 0x1800F0A0E
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800554D0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::UifApiManager::GetScenariosForPath_::_1_::catch_141(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 440),
    (void *)0x155,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
    a4);
  return &loc_1800F071B;
}
