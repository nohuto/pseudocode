/*
 * XREFs of _Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus_::_1_::catch$11 @ 0x18006836A
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004B4B0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus_::_1_::catch_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1240),
    (void *)0x100,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
    a4);
  return &loc_180068338;
}
