/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState_::_1_::catch$2 @ 0x18015B45A
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x748,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    a4);
  return &loc_18015B438;
}
