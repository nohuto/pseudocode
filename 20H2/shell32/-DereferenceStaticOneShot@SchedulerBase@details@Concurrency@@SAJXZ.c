/*
 * XREFs of ?DereferenceStaticOneShot@SchedulerBase@details@Concurrency@@SAJXZ @ 0x1800DA110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 Concurrency::details::SchedulerBase::DereferenceStaticOneShot(void)
{
  return (unsigned int)_InterlockedDecrement(&dword_1806D78A8);
}
