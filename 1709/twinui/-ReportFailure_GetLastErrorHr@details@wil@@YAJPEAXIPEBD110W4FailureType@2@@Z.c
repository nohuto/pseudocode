/*
 * XREFs of ?ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z @ 0x180162E40
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18007C000 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x1800AB2A8 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *callerReturnAddress_0,
        void *lineNumber_0)
{
  signed int LastErrorFail; // eax
  unsigned int hr; // ebx

  LastErrorFail = wil::details::GetLastErrorFail(callerReturnAddress, lineNumber, fileName, 0LL, 0LL, lineNumber_0);
  hr = LastErrorFail;
  if ( LastErrorFail > 0 )
    hr = (unsigned __int16)LastErrorFail | 0x80070000;
  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(Return, hr);
  wil::details::ReportFailure(callerReturnAddress, lineNumber, fileName, 0LL, 0LL, lineNumber_0, Return, hr, 0LL, None);
  return hr;
}
