/*
 * XREFs of ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x18015B5BC
 * Callers:
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A8BC4 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801A94D0 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::BlackBox *__fastcall Microsoft::Diagnostics::LifetimeManager::GetBlackBox(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  return (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 136);
}
