/*
 * XREFs of _Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::catch$72 @ 0x1801D1A8B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger_::_1_::catch_72(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 632),
                           (void *)0x77,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\differentialprivacymanager.cpp",
                           a4);
  return &loc_1801D1A1D;
}
