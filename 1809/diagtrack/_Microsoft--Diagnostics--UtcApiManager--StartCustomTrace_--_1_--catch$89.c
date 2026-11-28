/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_1_::catch$89 @ 0x1800E8C6B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::UtcApiManager::StartCustomTrace_::_1_::catch_89(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 824),
                           (void *)0x947,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           a4);
  return &loc_1800E8BA5;
}
