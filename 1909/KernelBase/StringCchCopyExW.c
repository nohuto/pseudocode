/*
 * XREFs of StringCchCopyExW @ 0x1800183E8
 * Callers:
 *     ResolveLocaleName @ 0x1800180F0 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x180018278 (ResolveLocaleHashNode.c)
 *     CreateTransientSpecificChain @ 0x1800CA418 (CreateTransientSpecificChain.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  wchar_t *v6; // r11
  HRESULT v7; // r10d
  size_t v9; // rbx
  signed __int64 v10; // r8
  __int64 v11; // r9
  wchar_t v12; // ax
  STRSAFE_LPWSTR v13; // rax
  __int64 v14; // rax

  v6 = pszDest;
  v7 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v7 = -2147024809;
  if ( v7 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v7 = 0;
    if ( cchDest )
    {
      v9 = 2147483646 - cchDest;
      v10 = (char *)pszSrc - (char *)pszDest;
      v11 = 0LL;
      do
      {
        if ( !(v9 + cchDest) )
          break;
        v12 = *(STRSAFE_LPWSTR)((char *)pszDest + v10);
        if ( !v12 )
          break;
        *pszDest = v12;
        ++v11;
        ++pszDest;
        --cchDest;
      }
      while ( cchDest );
      v13 = pszDest - 1;
      if ( cchDest )
        v13 = pszDest;
      *v13 = 0;
      v14 = v11 - 1;
      v7 = cchDest == 0 ? 0x8007007A : 0;
      if ( cchDest )
        v14 = v11;
      v6 += v14;
    }
    else if ( *pszSrc )
    {
      if ( !pszDest )
        return -2147024809;
      v7 = -2147024774;
    }
    if ( ppszDestEnd )
      *ppszDestEnd = v6;
  }
  return v7;
}
