/*
 * XREFs of UrlIsOpaqueA @ 0x1800C8EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UrlIsOpaqueA(PCSTR pszURL)
{
  return UrlIsA(pszURL, URLIS_OPAQUE);
}
