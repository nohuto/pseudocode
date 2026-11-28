/*
 * XREFs of _dynamic_initializer_for__g_lockObject__ @ 0x140001250
 * Callers:
 *     <none>
 * Callees:
 *     ??0LibraryInitLock@@QEAA@XZ @ 0x14002F2B4 (--0LibraryInitLock@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_lockObject__(LibraryInitLock *a1)
{
  LibraryInitLock::LibraryInitLock(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_lockObject__);
}
