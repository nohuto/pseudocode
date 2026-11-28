/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18000780C
 * Callers:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18043EDE0 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x180007878 (StringVPrintfWorkerW.c)
 */

HRESULT __fastcall StringCchVPrintfExW(
        wchar_t *pszDest,
        unsigned __int64 ppszDestEnd,
        wchar_t **pszFormat,
        unsigned __int64 *argList,
        unsigned int pszDest_0,
        const wchar_t *cchDest,
        char *ppszDestEnd_0)
{
  HRESULT result; // eax
  unsigned __int64 cchNewDestLength; // [rsp+58h] [rbp+20h] BYREF

  cchNewDestLength = 0LL;
  result = StringVPrintfWorkerW(pszDest, ppszDestEnd, &cchNewDestLength, cchDest, ppszDestEnd_0);
  if ( (int)(result + 0x80000000) < 0 || result == -2147024774 )
  {
    if ( pszFormat )
      *pszFormat = &pszDest[cchNewDestLength];
  }
  return result;
}
