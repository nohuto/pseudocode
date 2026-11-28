/*
 * XREFs of ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x1801A5658
 * Callers:
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x180105114 (--0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 * Callees:
 *     wil::details::WilStringVPrintfWorkerA @ 0x18011326C (wil--details--WilStringVPrintfWorkerA.c)
 */

__int64 wil::details::StringCchPrintfA(wil::details *this, char *a2, const char *a3, const char *a4, ...)
{
  int v4; // r9d
  const char *v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = a4;
  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( a2 )
      *(_BYTE *)this = 0;
  }
  else
  {
    return (unsigned int)wil::details::WilStringVPrintfWorkerA((char *)this, (size_t)a2, (__int64)a3, a3, (va_list)&v6);
  }
  return (unsigned int)v4;
}
