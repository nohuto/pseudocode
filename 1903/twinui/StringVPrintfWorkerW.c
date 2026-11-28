/*
 * XREFs of StringVPrintfWorkerW @ 0x180007878
 * Callers:
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18000780C (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringVPrintfWorkerW(
        wchar_t *pszDest,
        unsigned __int64 pcchNewDestLength,
        unsigned __int64 *pszFormat,
        const wchar_t *argList,
        char *pszDest_0)
{
  unsigned __int64 v6; // rbx
  unsigned int v8; // ebp
  int v9; // eax

  v6 = 2047LL;
  v8 = 0;
  v9 = _vsnwprintf(pszDest, 0x7FFuLL, argList, pszDest_0);
  if ( v9 < 0 || (unsigned __int64)v9 > 0x7FF )
  {
    v8 = -2147024774;
  }
  else if ( v9 != 2047LL )
  {
    v6 = v9;
    goto LABEL_5;
  }
  pszDest[2047] = 0;
LABEL_5:
  if ( pszFormat )
    *pszFormat = v6;
  return v8;
}
