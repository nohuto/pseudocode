/*
 * XREFs of _Microsoft::Diagnostics::UserManager::AddUser_::_1_::dtor$1 @ 0x180084700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::AddUser_::_1_::dtor_1(__int64 a1, __int64 a2, __int64 a3)
{
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)(a2 + 40),
    a2,
    a3);
}
