/*
 * XREFs of UrlIsNoHistoryA @ 0x1800C2950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsNoHistoryA(PCSTR pszURL)
{
  return UrlIsA(pszURL, URLIS_NOHISTORY);
}
