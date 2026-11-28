/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::LogRegisteredForwarders_::_1_::catch$15 @ 0x1800F675A
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004B4B0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::LogRegisteredForwarders_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x2BC,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\remoteaggregatormanager.cpp",
    a4);
  return &loc_1800F6734;
}
