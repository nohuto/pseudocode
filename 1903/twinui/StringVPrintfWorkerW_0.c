/*
 * XREFs of StringVPrintfWorkerW_0 @ 0x180053500
 * Callers:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18011142C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringVPrintfWorkerW_0(
        wchar_t *pszDest,
        unsigned __int64 cchDest,
        unsigned __int64 *pszFormat,
        const wchar_t *argList,
        char *pszDest_0)
{
  unsigned __int64 v5; // rdi
  unsigned int v7; // ebx
  int v8; // eax

  v5 = cchDest - 1;
  v7 = 0;
  v8 = _vsnwprintf(pszDest, cchDest - 1, argList, pszDest_0);
  if ( v8 < 0 || v8 > v5 )
  {
    pszDest[v5] = 0;
    return (unsigned int)-2147024774;
  }
  else if ( v8 == v5 )
  {
    pszDest[v5] = 0;
  }
  return v7;
}
