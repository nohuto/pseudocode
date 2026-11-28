/*
 * XREFs of UrlIsOpaqueW @ 0x1800C8EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsOpaqueW(PCWSTR pszURL)
{
  return UrlIsW(pszURL, URLIS_OPAQUE);
}
