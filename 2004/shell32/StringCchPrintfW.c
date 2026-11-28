/*
 * XREFs of StringCchPrintfW @ 0x1801B2BCC
 * Callers:
 *     SHGetSetFlags @ 0x1801B2510 (SHGetSetFlags.c)
 *     SHGetSetIconFileIndex @ 0x1801B29EC (SHGetSetIconFileIndex.c)
 *     RegenerateUserEnvironment @ 0x1801B7050 (RegenerateUserEnvironment.c)
 * Callees:
 *     _vsnwprintf @ 0x180112BA8 (_vsnwprintf.c)
 */

HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  HRESULT v4; // esi
  size_t v5; // rbx
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      pszDest[v5] = 0;
      return -2147024774;
    }
    else if ( v6 == v5 )
    {
      pszDest[v5] = 0;
    }
  }
  return v4;
}
