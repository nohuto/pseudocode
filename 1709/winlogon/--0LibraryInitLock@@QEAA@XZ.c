/*
 * XREFs of ??0LibraryInitLock@@QEAA@XZ @ 0x14002F2B4
 * Callers:
 *     _dynamic_initializer_for__g_lockObject__ @ 0x140001250 (_dynamic_initializer_for__g_lockObject__.c)
 * Callees:
 *     <none>
 */

LibraryInitLock *__fastcall LibraryInitLock::LibraryInitLock(LibraryInitLock *this)
{
  RtlInitializeResource(&g_lockObject);
  return (LibraryInitLock *)&g_lockObject;
}
