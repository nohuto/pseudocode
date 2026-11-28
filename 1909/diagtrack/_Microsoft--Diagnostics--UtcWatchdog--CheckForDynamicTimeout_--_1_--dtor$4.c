/*
 * XREFs of _Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor$4 @ 0x1800338CB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180041F18 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(a2 + 544);
}
