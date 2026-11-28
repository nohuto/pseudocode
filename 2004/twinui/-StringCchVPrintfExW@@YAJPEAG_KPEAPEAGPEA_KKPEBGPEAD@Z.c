/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x18000E6D8
 * Callers:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000E574 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x180409CC4 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x18000E744 (StringVPrintfWorkerW.c)
 */

HRESULT __fastcall StringCchVPrintfExW(
        unsigned __int16 *a1,
        size_t a2,
        unsigned __int16 **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        STRSAFE_LPCWSTR pszFormat,
        char *a7)
{
  HRESULT result; // eax
  size_t v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  result = StringVPrintfWorkerW(a1, a2, &v10, pszFormat, a7);
  if ( (int)(result + 0x80000000) < 0 || result == -2147024774 )
  {
    if ( a3 )
      *a3 = &a1[v10];
  }
  return result;
}
