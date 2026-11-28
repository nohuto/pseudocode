/*
 * XREFs of ?s_FreeCacheEntry@CNetParsingCache@@CAXPEAUPARSECACHEENTRY@1@@Z @ 0x1803888A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CNetParsingCache::s_FreeCacheEntry(LPVOID *a1)
{
  CoTaskMemFree(a1[1]);
  LocalFree(a1);
}
