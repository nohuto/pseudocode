/*
 * XREFs of ?ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z @ 0x180110BE4
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180056530 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x180110574 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *callerReturnAddress_0,
        void *lineNumber_0)
{
  signed int hr; // ebx
  char *code; // [rsp+20h] [rbp-38h]

  hr = wil::details::GetLastErrorFail(callerReturnAddress, lineNumber, fileName, returnAddress, code, lineNumber_0);
  if ( hr > 0 )
    hr = (unsigned __int16)hr | 0x80070000;
  wil::details::ReportFailure(callerReturnAddress, lineNumber, fileName, 0LL, 0LL, lineNumber_0, Return, hr, 0LL, None);
  return (unsigned int)hr;
}
