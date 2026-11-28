/*
 * XREFs of _Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState_::_1_::catch$27 @ 0x18017AEEE
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState_::_1_::catch_27(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 216),
    (void *)0x271,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\differentialprivacymanager.cpp",
    a4);
  return &loc_18017AE6C;
}
