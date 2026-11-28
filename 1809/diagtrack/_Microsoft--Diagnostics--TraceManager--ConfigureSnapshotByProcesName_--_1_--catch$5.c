/*
 * XREFs of _Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByProcesName_::_1_::catch$5 @ 0x18018FDE9
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800622FC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByProcesName_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0xA3,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
    a4);
  return &loc_18018FD8D;
}
