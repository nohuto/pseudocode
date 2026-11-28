/*
 * XREFs of ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x1801829A8
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180024D8C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::LifetimeManager *Microsoft::Diagnostics::Global::LifetimeManager(void)
{
  return (struct Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager;
}
