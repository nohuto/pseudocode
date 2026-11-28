/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::catch$470 @ 0x1800BAF6A
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl_::_1_::catch_470(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 4232),
    (void *)0x1C5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    a4);
  return &loc_1800B9ED2;
}
