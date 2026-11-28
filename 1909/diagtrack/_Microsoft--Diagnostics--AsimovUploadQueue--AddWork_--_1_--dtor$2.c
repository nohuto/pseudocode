/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadQueue::AddWork_::_1_::dtor$2 @ 0x1800546A3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::AddWork_::_1_::dtor_2(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 96),
    a2,
    a3);
}
