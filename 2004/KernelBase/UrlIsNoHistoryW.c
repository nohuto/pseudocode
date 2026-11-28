/*
 * XREFs of UrlIsNoHistoryW @ 0x180080ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsNoHistoryW(PCWSTR pszURL)
{
  return UrlIsW(pszURL, URLIS_NOHISTORY);
}
