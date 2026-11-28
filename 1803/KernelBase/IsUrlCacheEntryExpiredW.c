/*
 * XREFs of IsUrlCacheEntryExpiredW @ 0x1800F0330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsUrlCacheEntryExpiredW(LPCWSTR lpszUrlName, DWORD dwFlags, FILETIME *pftLastModified)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1;
}
