/*
 * XREFs of ?StringCchCopyNExA@@YAJPEAD_KPEBD1PEAPEADPEA_KK@Z @ 0x1800D3354
 * Callers:
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D2664 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 * Callees:
 *     StringCopyWorkerA_0 @ 0x180084EF4 (StringCopyWorkerA_0.c)
 */

__int64 __fastcall StringCchCopyNExA(
        STRSAFE_LPSTR pszDest,
        size_t a2,
        const char *a3,
        size_t cchToCopy,
        char **a5,
        unsigned __int64 *a6)
{
  int v6; // r10d
  char *v7; // rdi
  unsigned __int64 v8; // rbx
  HRESULT v9; // eax
  size_t pcchNewDestLength[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  v7 = pszDest;
  v8 = a2;
  if ( a2 - 1 > 0x7FFFFFFE )
    v6 = -2147024809;
  if ( v6 >= 0 )
  {
    if ( cchToCopy < 0x7FFFFFFF )
    {
      v6 = 0;
      if ( !a2 )
      {
        if ( cchToCopy && *a3 )
        {
          if ( !pszDest )
            return (unsigned int)-2147024809;
          v6 = -2147024774;
        }
        goto LABEL_16;
      }
      pcchNewDestLength[0] = 0LL;
      v9 = StringCopyWorkerA_0(pszDest, a2, pcchNewDestLength, a3, cchToCopy);
      v7 += pcchNewDestLength[0];
      v6 = v9;
      v8 -= pcchNewDestLength[0];
      if ( v9 < 0 )
        goto LABEL_15;
    }
    else
    {
      v6 = -2147024809;
      if ( a2 )
        *pszDest = 0;
    }
    if ( v6 >= 0 )
    {
LABEL_16:
      if ( a5 )
        *a5 = v7;
      if ( a6 )
        *a6 = v8;
      return (unsigned int)v6;
    }
LABEL_15:
    if ( v6 != -2147024774 )
      return (unsigned int)v6;
    goto LABEL_16;
  }
  if ( a2 )
    *pszDest = 0;
  return (unsigned int)v6;
}
