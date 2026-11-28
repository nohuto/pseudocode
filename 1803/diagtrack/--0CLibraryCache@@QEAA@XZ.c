/*
 * XREFs of ??0CLibraryCache@@QEAA@XZ @ 0x180006238
 * Callers:
 *     _dynamic_initializer_for__g_LibraryCache__ @ 0x180002590 (_dynamic_initializer_for__g_LibraryCache__.c)
 * Callees:
 *     <none>
 */

CLibraryCache *__fastcall CLibraryCache::CLibraryCache(CLibraryCache *this)
{
  qword_1802D6B30 = (__int64)&qword_1802D6B28;
  qword_1802D6B28 = &qword_1802D6B28;
  InitializeCriticalSection(&g_LibraryCache);
  return (CLibraryCache *)&g_LibraryCache;
}
