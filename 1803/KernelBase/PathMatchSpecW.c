/*
 * XREFs of PathMatchSpecW @ 0x18001DA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathMatchSpecW(LPCWSTR pszFile, LPCWSTR pszSpec)
{
  return PathMatchSpecHelper((unsigned __int16 *)pszFile, pszSpec, 0);
}
