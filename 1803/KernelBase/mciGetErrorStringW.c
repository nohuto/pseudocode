/*
 * XREFs of mciGetErrorStringW @ 0x1800F0350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall mciGetErrorStringW(MCIERROR mcierr, LPWSTR pszText, UINT cchText)
{
  BOOL result; // eax

  result = 0;
  if ( cchText )
    *pszText = 0;
  return result;
}
