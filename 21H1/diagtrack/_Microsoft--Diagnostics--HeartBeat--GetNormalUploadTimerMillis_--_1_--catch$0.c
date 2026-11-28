/*
 * XREFs of _Microsoft::Diagnostics::HeartBeat::GetNormalUploadTimerMillis_::_1_::catch$0 @ 0x1802C4BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18017CBE4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetNormalUploadTimerMillis_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x32F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
    a4);
  return 0LL;
}
