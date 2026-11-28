/*
 * XREFs of UrlIsNoHistoryW @ 0x180009000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsNoHistoryW(PCWSTR pszURL)
{
  return UrlIsW(pszURL, URLIS_NOHISTORY);
}
