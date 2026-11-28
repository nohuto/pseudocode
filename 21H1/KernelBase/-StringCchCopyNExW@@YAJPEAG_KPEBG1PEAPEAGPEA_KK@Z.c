/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800C66CC
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180027AF0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x18006D730 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy,
        unsigned __int16 **a5,
        unsigned __int64 *a6)
{
  bool v6; // cc
  size_t v7; // rbx
  unsigned __int16 *v8; // rdi
  HRESULT v9; // edx
  size_t pcchNewDestLength[7]; // [rsp+30h] [rbp-38h] BYREF

  v6 = cchDest - 1 <= 0x7FFFFFFE;
  v7 = cchDest;
  v8 = pszDest;
  v9 = 0;
  if ( !v6 )
    v9 = -2147024809;
  if ( v9 >= 0 )
  {
    if ( cchToCopy < 0x7FFFFFFF )
    {
      v9 = 0;
      if ( !v7 )
      {
        if ( cchToCopy && *pszSrc )
        {
          if ( !pszDest )
            return (unsigned int)-2147024809;
          v9 = -2147024774;
        }
        goto LABEL_16;
      }
      pcchNewDestLength[0] = 0LL;
      v9 = StringCopyWorkerW_0(pszDest, v7, pcchNewDestLength, pszSrc, cchToCopy);
      v7 -= pcchNewDestLength[0];
      v8 += pcchNewDestLength[0];
      if ( v9 < 0 )
        goto LABEL_15;
    }
    else
    {
      v9 = -2147024809;
      if ( v7 )
        *pszDest = 0;
    }
    if ( v9 >= 0 )
    {
LABEL_16:
      if ( a5 )
        *a5 = v8;
      if ( a6 )
        *a6 = v7;
      return (unsigned int)v9;
    }
LABEL_15:
    if ( v9 != -2147024774 )
      return (unsigned int)v9;
    goto LABEL_16;
  }
  if ( v7 )
    *pszDest = 0;
  return (unsigned int)v9;
}
