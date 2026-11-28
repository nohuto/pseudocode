/*
 * XREFs of ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x180213474
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180211AC4 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 * Callees:
 *     StringCopyWorkerA @ 0x180213620 (StringCopyWorkerA.c)
 */

__int64 __fastcall StringCchCopyExA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        const char *a3,
        char **a4,
        unsigned __int64 *a5)
{
  int v5; // r8d
  unsigned __int64 v6; // rbx
  char *v7; // rdi
  HRESULT v9; // eax
  size_t pcchNewDestLength[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = cchDest;
  v7 = pszDest;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    if ( cchDest )
    {
      pcchNewDestLength[0] = 0LL;
      v9 = StringCopyWorkerA(pszDest, cchDest, pcchNewDestLength, "\\", 0x7FFFFFFEuLL);
      v7 += pcchNewDestLength[0];
      v5 = v9;
      v6 -= pcchNewDestLength[0];
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024774 )
        return (unsigned int)v5;
    }
    else
    {
      if ( !pszDest )
        return (unsigned int)-2147024809;
      v5 = -2147024774;
    }
    if ( a4 )
      *a4 = v7;
    if ( a5 )
      *a5 = v6;
  }
  return (unsigned int)v5;
}
