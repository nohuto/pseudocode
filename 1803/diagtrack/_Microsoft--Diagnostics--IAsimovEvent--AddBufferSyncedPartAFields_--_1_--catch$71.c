/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_1_::catch$71 @ 0x180051F29
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_1_::catch_71(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 632),
    (void *)0x252,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
    a4);
  return &loc_180051D0A;
}
