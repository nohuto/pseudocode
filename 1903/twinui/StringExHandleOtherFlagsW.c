/*
 * XREFs of StringExHandleOtherFlagsW @ 0x180186BFC
 * Callers:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007F680 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180338AB4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall StringExHandleOtherFlagsW(
        wchar_t *pszDest,
        size_t cbDest,
        unsigned __int64 ppszDestEnd,
        wchar_t **pcchRemaining,
        unsigned __int64 *dwFlags,
        __int16 pszDest_0)
{
  unsigned __int64 v7; // rdi
  wchar_t *v9; // rax

  v7 = cbDest >> 1;
  if ( cbDest >> 1 && (pszDest_0 & 0x1000) != 0 )
  {
    *pcchRemaining = pszDest;
    *dwFlags = v7;
    *pszDest = 0;
  }
  if ( (pszDest_0 & 0x400) != 0 )
  {
    memset_0(pszDest, (unsigned __int8)pszDest_0, cbDest);
    if ( (_BYTE)pszDest_0 )
    {
      if ( !v7 )
        return 0LL;
      *dwFlags = 1LL;
      v9 = &pszDest[v7 - 1];
      *pcchRemaining = v9;
      *v9 = 0;
    }
    else
    {
      *pcchRemaining = pszDest;
      *dwFlags = v7;
    }
  }
  if ( v7 && (pszDest_0 & 0x800) != 0 )
  {
    *pcchRemaining = pszDest;
    *dwFlags = v7;
    *pszDest = 0;
  }
  return 0LL;
}
