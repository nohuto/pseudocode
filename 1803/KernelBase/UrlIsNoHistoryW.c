/*
 * XREFs of UrlIsNoHistoryW @ 0x180005F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsNoHistoryW(PCWSTR pszURL)
{
  return UrlIsW(pszURL, URLIS_NOHISTORY);
}
