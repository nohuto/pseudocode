/*
 * XREFs of ??0LibraryInitLock@@QEAA@XZ @ 0x1800B2430
 * Callers:
 *     _dynamic_initializer_for__g_lockObject__ @ 0x180001720 (_dynamic_initializer_for__g_lockObject__.c)
 * Callees:
 *     <none>
 */

LibraryInitLock *__fastcall LibraryInitLock::LibraryInitLock(LibraryInitLock *this)
{
  RtlInitializeResource(&g_lockObject);
  return (LibraryInitLock *)&g_lockObject;
}
