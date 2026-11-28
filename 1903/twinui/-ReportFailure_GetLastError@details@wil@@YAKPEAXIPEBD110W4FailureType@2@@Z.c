/*
 * XREFs of ?ReportFailure_GetLastError@details@wil@@YAKPEAXIPEBD110W4FailureType@2@@Z @ 0x180110B44
 * Callers:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180111664 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180236CF0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180056530 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x180110574 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastError(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *type,
        void *callerReturnAddress_0,
        wil::FailureType lineNumber_0)
{
  signed int LastErrorFail; // eax
  unsigned int v11; // ebx
  HRESULT hr; // r8d
  char *v14; // [rsp+20h] [rbp-38h]

  LastErrorFail = wil::details::GetLastErrorFail(
                    callerReturnAddress,
                    lineNumber,
                    fileName,
                    returnAddress,
                    v14,
                    callerReturnAddress_0);
  v11 = LastErrorFail;
  if ( LastErrorFail > 0 )
    hr = (unsigned __int16)LastErrorFail | 0x80070000;
  else
    hr = LastErrorFail;
  wil::details::ReportFailure(
    callerReturnAddress,
    lineNumber,
    fileName,
    0LL,
    0LL,
    callerReturnAddress_0,
    lineNumber_0,
    hr,
    0LL,
    None);
  return v11;
}
