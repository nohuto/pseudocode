/*
 * XREFs of ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x180213540
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180211B84 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 * Callees:
 *     StringCopyWorkerA @ 0x180213620 (StringCopyWorkerA.c)
 */

__int64 __fastcall StringCchCopyNExA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy,
        char **a5,
        unsigned __int64 *a6)
{
  unsigned __int64 v6; // rax
  size_t v7; // rbx
  int v8; // edx
  char *v9; // rdi
  HRESULT v10; // eax
  size_t pcchNewDestLength[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = cchDest - 1;
  v7 = cchDest;
  v8 = 0;
  v9 = pszDest;
  if ( v6 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 >= 0 )
  {
    if ( cchToCopy < 0x7FFFFFFF )
    {
      v8 = 0;
      if ( !v7 )
      {
        if ( cchToCopy && *pszSrc )
        {
          if ( !pszDest )
            return (unsigned int)-2147024809;
          v8 = -2147024774;
        }
        goto LABEL_16;
      }
      pcchNewDestLength[0] = 0LL;
      v10 = StringCopyWorkerA(pszDest, v7, pcchNewDestLength, pszSrc, cchToCopy);
      v9 += pcchNewDestLength[0];
      v8 = v10;
      v7 -= pcchNewDestLength[0];
      if ( v10 < 0 )
        goto LABEL_15;
    }
    else
    {
      v8 = -2147024809;
      if ( v7 )
        *pszDest = 0;
    }
    if ( v8 >= 0 )
    {
LABEL_16:
      if ( a5 )
        *a5 = v9;
      if ( a6 )
        *a6 = v7;
      return (unsigned int)v8;
    }
LABEL_15:
    if ( v8 != -2147024774 )
      return (unsigned int)v8;
    goto LABEL_16;
  }
  if ( v7 )
    *pszDest = 0;
  return (unsigned int)v8;
}
