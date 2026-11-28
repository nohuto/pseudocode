/*
 * XREFs of ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180130560
 * Callers:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180130554 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 *     ?ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x180255068 (-ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180056530 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x180130438 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 */

void __fastcall wil::details::ReportFailure_Msg(
        void *callerReturnAddress,
        unsigned __int64 lineNumber,
        const char *fileName,
        const char *returnAddress,
        const char *type,
        void *hr,
        wil::FailureType formatString,
        HRESULT argList,
        const char *message_16,
        char *message_24)
{
  unsigned int v12; // esi
  wchar_t pszDest[2048]; // [rsp+50h] [rbp-1028h] BYREF

  v12 = lineNumber;
  wil::details::PrintLoggingMessage(pszDest, lineNumber, message_16, message_24);
  wil::details::ReportFailure(callerReturnAddress, v12, fileName, 0LL, 0LL, hr, formatString, argList, pszDest, None);
}
