/*
 * XREFs of ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x180113760
 * Callers:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1801136F0 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x18012ADE8 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180254F3C (-ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180056530 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall wil::details::ReportFailure_CaughtExceptionCommon(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *type,
        void *debugString,
        wil::FailureType supported,
        wchar_t *callerReturnAddress_0,
        unsigned __int64 lineNumber_0,
        wil::SupportedExceptions fileName_0)
{
  wchar_t *message; // rsi
  __int64 v11; // r9
  wil::details::ReportFailureOptions options; // ebx
  HRESULT hr; // edi
  char v17; // cl
  wil::FailureType v18; // eax
  const char *isNormalized; // [rsp+98h] [rbp+20h] OVERLAPPED BYREF

  isNormalized = returnAddress;
  message = callerReturnAddress_0;
  LOBYTE(isNormalized) = 0;
  v11 = -1LL;
  do
    ++v11;
  while ( callerReturnAddress_0[v11] );
  options = SuppressExceptions;
  if ( g_pfnResultFromCaughtExceptionInternal
    && (hr = g_pfnResultFromCaughtExceptionInternal(&callerReturnAddress_0[v11], 2048 - v11, (bool *)&isNormalized),
        hr < 0) )
  {
    v17 = 1;
  }
  else
  {
    v17 = 0;
    hr = -2147024322;
  }
  v18 = supported;
  if ( fileName_0 == None && !v17 )
    v18 = FailFast;
  if ( (_BYTE)isNormalized )
    options = UseSetErrorInfo|SuppressExceptions;
  wil::details::ReportFailure(
    callerReturnAddress,
    lineNumber,
    fileName,
    0LL,
    0LL,
    debugString,
    v18,
    hr,
    message,
    options);
  return (unsigned int)hr;
}
