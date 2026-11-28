/*
 * XREFs of ??0CLibraryCache@@QEAA@XZ @ 0x180004E24
 * Callers:
 *     _dynamic_initializer_for__g_LibraryCache__ @ 0x1800022D0 (_dynamic_initializer_for__g_LibraryCache__.c)
 * Callees:
 *     <none>
 */

CLibraryCache *__fastcall CLibraryCache::CLibraryCache(CLibraryCache *this)
{
  qword_1803876F0 = (__int64)&qword_1803876E8;
  qword_1803876E8 = &qword_1803876E8;
  InitializeCriticalSection(&g_LibraryCache);
  return (CLibraryCache *)&g_LibraryCache;
}
