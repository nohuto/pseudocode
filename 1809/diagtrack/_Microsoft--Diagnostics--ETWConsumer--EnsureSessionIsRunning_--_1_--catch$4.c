/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::catch$4 @ 0x1801A805E
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004D8E0 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 5192),
    (void *)0x719,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
    a4);
  return Microsoft::Diagnostics::ETWConsumer::EnsureSessionIsRunning_::_1_::dtor_1();
}
