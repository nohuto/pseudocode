/*
 * XREFs of _Microsoft::Diagnostics::TimeTriggerScheduler::TimerCallback_::_1_::catch$0 @ 0x18011B4BD
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TimeTriggerScheduler::TimerCallback_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x104,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\timetriggerscheduler.cpp",
    a4);
  return &loc_18011B4B8;
}
