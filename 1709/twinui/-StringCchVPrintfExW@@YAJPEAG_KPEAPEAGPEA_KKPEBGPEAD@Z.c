/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18001E578
 * Callers:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18001E3A8 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18049CD34 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchVPrintfExW(
        wchar_t *pszDest,
        unsigned __int64 ppszDestEnd,
        wchar_t **pszFormat,
        unsigned __int64 *argList,
        unsigned int pszDest_0,
        const wchar_t *cchDest,
        char *ppszDestEnd_0)
{
  __int64 v8; // rbx
  unsigned int v10; // edi
  int v11; // eax

  v8 = 2047LL;
  v10 = 0;
  v11 = _vsnwprintf(pszDest, 0x7FFuLL, cchDest, ppszDestEnd_0);
  if ( v11 < 0 || (unsigned __int64)v11 > 0x7FF )
  {
    v10 = -2147024774;
    goto LABEL_12;
  }
  if ( v11 == 2047LL )
  {
LABEL_12:
    pszDest[2047] = 0;
    goto LABEL_5;
  }
  v8 = v11;
LABEL_5:
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024774 )
  {
    if ( pszFormat )
      *pszFormat = &pszDest[v8];
  }
  return v10;
}
