/*
 * XREFs of ??0CLibraryCache@@QEAA@XZ @ 0x180004C64
 * Callers:
 *     _dynamic_initializer_for__g_LibraryCache__ @ 0x180002280 (_dynamic_initializer_for__g_LibraryCache__.c)
 * Callees:
 *     <none>
 */

CLibraryCache *__fastcall CLibraryCache::CLibraryCache(CLibraryCache *this)
{
  qword_180382530 = (__int64)&qword_180382528;
  qword_180382528 = &qword_180382528;
  InitializeCriticalSection(&g_LibraryCache);
  return (CLibraryCache *)&g_LibraryCache;
}
