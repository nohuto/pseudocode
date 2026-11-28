/*
 * XREFs of _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::catch$41 @ 0x1801BCB2B
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180134644 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::catch_41(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x61,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
    a4);
  JUMPOUT(0x1801BCB51LL);
}
