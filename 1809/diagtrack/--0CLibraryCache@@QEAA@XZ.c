/*
 * XREFs of ??0CLibraryCache@@QEAA@XZ @ 0x180004CFC
 * Callers:
 *     _dynamic_initializer_for__g_LibraryCache__ @ 0x180002280 (_dynamic_initializer_for__g_LibraryCache__.c)
 * Callees:
 *     <none>
 */

CLibraryCache *__fastcall CLibraryCache::CLibraryCache(CLibraryCache *this)
{
  qword_180346050 = (__int64)&qword_180346048;
  qword_180346048 = &qword_180346048;
  InitializeCriticalSection(&g_LibraryCache);
  return (CLibraryCache *)&g_LibraryCache;
}
