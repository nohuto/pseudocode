/*
 * XREFs of ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x180169D94
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18016935C (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180169BE8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _AppendNext(
        const wchar_t *pszName,
        const wchar_t *pszDest,
        wchar_t *cchDest,
        unsigned __int64 fAppendedAny,
        int ppszAdvance,
        unsigned int pcchAdvance,
        wchar_t **pszName_0,
        unsigned __int64 *pszDelimiter)
{
  unsigned __int64 v8; // rbx
  wchar_t *v10; // rdi
  int v11; // esi
  unsigned __int64 v12; // rcx
  UINT v13; // eax
  wchar_t *ppszDestEnd; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int64 pcchRemaining; // [rsp+38h] [rbp-250h] BYREF
  WCHAR szCompact[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = fAppendedAny;
  v10 = cchDest;
  ppszDestEnd = cchDest;
  v11 = -2147024774;
  pcchRemaining = fAppendedAny;
  v12 = fAppendedAny;
  *pszName_0 = cchDest;
  *pszDelimiter = fAppendedAny;
  if ( ppszAdvance )
  {
    if ( fAppendedAny < 2 )
      v12 = 0LL;
    else
      v12 = fAppendedAny - 2;
  }
  if ( v12 )
  {
    v13 = 260;
    if ( v12 > 0x104 )
      v12 = 260LL;
    if ( v12 < 0x104 )
      v13 = v12;
    if ( PathCompactPathExW(szCompact, pszName, v13, 0) )
    {
      if ( !ppszAdvance )
        return (unsigned int)StringCchCatExW(v10, v8, szCompact, pszName_0, pszDelimiter);
      v11 = StringCchCatExW(v10, v8, L"; ", &ppszDestEnd, &pcchRemaining);
      if ( v11 >= 0 )
      {
        v10 = ppszDestEnd;
        v8 = pcchRemaining;
        return (unsigned int)StringCchCatExW(v10, v8, szCompact, pszName_0, pszDelimiter);
      }
    }
  }
  return (unsigned int)v11;
}
